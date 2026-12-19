/**
 * @file sched.h
 * @brief Execution scheduling
 *
 * @date 19 December 2026
 * @author Max Tyson
 */
#ifndef LIBC_SCHED_H
#define LIBC_SCHED_H

#include <libc_common.h>
#include <sys/types.h>
#include <time.h>

CPP_START

/**
 * @struct sched_param
 * @brief Scheduling parameters for a process or thread
 *
 * @typedef sched_param_t
 * @brief Alias for sched_param
 */
typedef struct sched_param {

    int             sched_priority;         ///< Process or thread execution scheduling priority
    int             sched_ss_low_priority;  ///< Low scheduling priority for sporadic server
    struct timespec sched_ss_repl_period;   ///< Replenishment period for sporadic server
    struct timespec sched_ss_init_budget;   ///< Initial budget for sporadic server
    int             sched_ss_max_repl;      ///< Maximum pending replenishments for sporadic server

} sched_param_t;

#define SCHED_FIFO      0   ///< First in-first out (FIFO) scheduling policy
#define SCHED_RR        1   ///< Round robin scheduling policy
#define SCHED_SPORADIC  2   ///< Sporadic server scheduling policy
#define SCHED_OTHER     3   ///< Another scheduling policy

int    sched_get_priority_max(int);
int    sched_get_priority_min(int);
int    sched_getparam(pid_t, struct sched_param*);
int    sched_getscheduler(pid_t);
int    sched_rr_get_interval(pid_t, struct timespec*);
int    sched_setparam(pid_t, const struct sched_param*);
int    sched_setscheduler(pid_t, int, const struct sched_param*);
int    sched_yield(void);

CPP_END

#endif //LIBC_SCHED_H
