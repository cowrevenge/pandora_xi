/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101033c0 */
#define XI_TYPED
#include "ntGameInit_main_work_101033c0.h"
#include "ntGameInit_main_work_return_true_helper_100f02a0.h"
#include "ntGameTimeGet_101039e0.h"

/* not converted yet: ntGameInit_main_work_inner_step */
#ifdef XI_JUDGE32
#include "ntGameInit_main_work_inner_step_100dc270.h"
#ifdef XI_STACK
#define ntGameInit_main_work_inner_step(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(ntGameInit_main_work_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define ntGameInit_main_work_inner_step(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(ntGameInit_main_work_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t ntGameInit_main_work_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntGameInit_main_work_inner_step(sp, ...) (ntGameInit_main_work_inner_step)(__VA_ARGS__)
#endif
/* not converted yet: net_get_ping_time */
#ifdef XI_JUDGE32
#include "net_get_ping_time_100dc420.h"
#define net_get_ping_time() ((uintptr_t)(uint32_t)(net_get_ping_time)())
#else
extern uintptr_t net_get_ping_time(void);
#endif
/* not converted yet: gcMainWorkInit */
#ifdef XI_JUDGE32
#include "gcMainWorkInit_100f0130.h"
#ifdef XI_STACK
#define gcMainWorkInit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(gcMainWorkInit)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define gcMainWorkInit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(gcMainWorkInit)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t gcMainWorkInit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcMainWorkInit(sp, ...) (gcMainWorkInit)(__VA_ARGS__)
#endif
uint32_t ntGameInit_main_work(void *self, struct o_101033c0_1 *arg1, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg1->f_2c;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    t2 = ((uint32_t)ntGameInit_main_work_inner_step(-12, in_df, in_edx, in_esi, out_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 1u)
    {
        eax = t2;
        goto L_10103425;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    if (arg1->f_1c != 0u)
    {
        eax = (eax & 0xffffff00u) | arg1->f_1c;
        *out_eax = eax;
        t5 = net_get_ping_time();
        arg1->f_28 = t5;
    }
    t6 = arg1->f_d0;
    t7 = (uintptr_t)(&g_104e0af0->f_140);
    t8 = ((uint32_t)((uintptr_t)(&arg1->p_80) & 0xffff0000u)) | arg1->f_1e;
    t9 = arg1->f_28;
    t10 = arg1->f_c;
    *out_ecx = t10;
    *out_edx = t8;
    t11 = ((uint32_t)gcMainWorkInit(-36, 0x0u, t7, (uintptr_t)(&arg1->p_30), (uintptr_t)(&arg1->p_80), t6, t10, t9, t8, in_df, t9, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 1u)
    {
        eax = t11;
        goto L_10103425;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = (ntGameInit_main_work_return_true_helper(out_eax), (uint32_t)(*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 1u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_10103429;
    }
    eax = t14;
L_10103425:;
    return eax & 0xffffff00u;
L_10103429:;
    *out_eax = eax;
    t17 = ((XI_AT(-8) ntGameTimeGet(out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    g_104e0af0->f_79c = t17;
    return (t17 & 0xffffff00u) | 1u;
    return eax;
}

#undef ntGameInit_main_work_inner_step
#undef net_get_ping_time
#undef gcMainWorkInit

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_main_work(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) ntGameInit_main_work((void *)(uintptr_t)(a0), (struct o_101033c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
