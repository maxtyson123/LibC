/**
 * @file mqueue.h
 * @brief Realtime message queues
 *
 * @date 19 December 2026
 * @author Max Tyson
 */

#ifndef LIBC_MQUEUE_H
#define LIBC_MQUEUE_H

#include <libc_common.h>
#include <sys/types.h>
#include <time.h>
#include <signal.h>
#include <fcntl.h>

CPP_START

typedef int mqd_t; ///< Message queue descriptor

/**
 * @struct mq_attr
 * @brief The attributes of a message queue
 *
 * @typedef mq_attr_t
 * @brief Alais for mq_attr
 */
typedef struct mq_attr {

    long    mq_flags;   ///< Message queue flags
    long    mq_maxmsg;  ///< Maximum number of messages
    long    mq_msgsize; ///< Maximum message size
    long    mq_curmsgs; ///< Number of messages currently queued

} mq_attr_t;

int         mq_close(mqd_t);
int         mq_getattr(mqd_t, struct mq_attr*);
int         mq_notify(mqd_t, const struct sigevent*);
mqd_t       mq_open(const char* , int, ...);
ssize_t     mq_receive(mqd_t, char* , size_t, unsigned*);
int         mq_send(mqd_t, const char* , size_t, unsigned);
int         mq_setattr(mqd_t, const struct mq_attr* restrict, struct mq_attr* restrict);
ssize_t     mq_timedreceive(mqd_t, char* restrict, size_t,unsigned* restrict, const struct timespec* restrict);
int         mq_timedsend(mqd_t, const char* , size_t, unsigned, const struct timespec*);
int         mq_unlink(const char*);

CPP_END

#endif //LIBC_MQUEUE_H
