/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056b20 */
#define XI_TYPED
#include "YmScheduler_OffsetExecute_10056b20.h"
#include "Task_RunAsCurrent_100748c0.h"
#include "YmResource_AddRef_10071e90.h"

/* not converted yet: Scheduler_CreateTask */
#ifdef XI_JUDGE32
#include "Scheduler_CreateTask_10056ce0.h"
#ifdef XI_STACK
#define Scheduler_CreateTask(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(Scheduler_CreateTask)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define Scheduler_CreateTask(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(Scheduler_CreateTask)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t Scheduler_CreateTask(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Scheduler_CreateTask(sp, ...) (Scheduler_CreateTask)(__VA_ARGS__)
#endif
/* not converted yet: YmSchedulerTask_TimeOffset */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_TimeOffset_100575a0.h"
#ifdef XI_STACK
#define YmSchedulerTask_TimeOffset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, ...) ((uintptr_t)(uint32_t)(YmSchedulerTask_TimeOffset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#else
#define YmSchedulerTask_TimeOffset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, ...) ((uintptr_t)(uint32_t)(YmSchedulerTask_TimeOffset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#endif
#else
extern uintptr_t YmSchedulerTask_TimeOffset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YmSchedulerTask_TimeOffset(sp, ...) (YmSchedulerTask_TimeOffset)(__VA_ARGS__)
#endif
void YmScheduler_OffsetExecute(struct o_10056b20_0 *param_1, struct o_10056b20_1 *param_2, uintptr_t param_3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10056b20_v32 *t2;
    uintptr_t t3;
    struct o_10056b20_v35 *t4;
    uint32_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    (YmResource_AddRef((uintptr_t)param_1, in_eax, (uintptr_t)param_1, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
    *out_eax = (uintptr_t)param_2;
    *out_edx = edx;
    t2 = ((struct o_10056b20_v32 *)Scheduler_CreateTask(-28, 0x0u, (uintptr_t)param_1, 0u, (uintptr_t)param_2, (uintptr_t)param_2, 0u, reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    t4 = param_1->f_74;
    ((struct o_10056b20_v32 *)eax)->f_8c = (uintptr_t)t4;
    ((struct o_10056b20_v32 *)eax)->f_88 = (struct o_n17907 *)t4;
    if (param_3 == 0)
    {
        edi = (uintptr_t)((struct o_10056b20_v32 *)eax);
        eax = param_3;
        goto L_10056b66;
    }
    edi = (uintptr_t)((struct o_10056b20_v32 *)eax);
    *out_edx = edx;
    t5 = ((uint32_t)YmSchedulerTask_TimeOffset(-16, 0x0u, (uintptr_t)((struct o_10056b20_v32 *)edi), 0u, 0u, param_3, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), param_3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, param_3));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10056b66;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
L_10056b66:;
    {
        *out_edx = edx;
        Task_RunAsCurrent(((struct o_10056b20_v74 *)edi), out_edx);
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)((struct o_10056b20_v74 *)edi);
        return;
    }
}

#undef Scheduler_CreateTask
#undef YmSchedulerTask_TimeOffset

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_OffsetExecute(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) YmScheduler_OffsetExecute((struct o_10056b20_0 *)(uintptr_t)(a0), (struct o_10056b20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
