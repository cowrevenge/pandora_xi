/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056bb0 */
#define XI_TYPED
#include "YmScheduler_Execute_P7XiActorP7XiActorP15YmS_10056bb0.h"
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
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmScheduler_Execute_P7XiActorP7XiActorP15YmS(struct o_10056bb0_0 *self, uintptr_t arg1, uintptr_t arg2, struct o_10056bb0_3 *arg3, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    *out_edx = in_edx;
    t1 = (YmResource_AddRef((uintptr_t)self, in_eax, (uintptr_t)self, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg3 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        x0 = (double)g_103295d8;
        ebx = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        x0 = (double)g_103295d8;
        if (arg3->f_142 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_142;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_142;
            d4 = (double)arg3->f_9c;
            if (d4 == ((double)g_1032961c))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_1032961c, (*pnx_top), 1u, in_fswx));
            }
            else
            {
                t5 = self->f_7c;
                eax = t5;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t5, 0u))) * ((double)arg3->f_9c)) * ((double)g_103295d8));
            }
        }
        ebx = arg3->f_90;
    }
    xi_fpush(pnx_st, pnx_top, x0);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    *out_edx = arg1;
    t7 = Scheduler_CreateTask(-40, 0x0u, (uintptr_t)self, t6, arg1, arg2, ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    if (arg3 == 0)
    {
        eax = t7;
        edx = t8;
        edi = t7;
    }
    else
    {
        eax = t7;
        edx = t8;
        edi = t7;
        t9 = arg3->f_144;
        ((struct o_10056bb0_v43 *)edi)->f_144 = (uint8_t)((uint8_t)t9);
        if (arg3->f_142 == 0u)
        {
            eax = (((uint32_t)eax | t9) & 0xffffff00u) | arg3->f_142;
        }
        else
        {
            eax = (((uint32_t)eax | t9) & 0xffffff00u) | arg3->f_142;
            d10 = (double)arg3->f_9c;
            ((struct o_10056bb0_v43 *)edi)->f_9c = (float)((float)d10);
            ((struct o_10056bb0_v43 *)edi)->f_142 = (uint8_t)1u;
        }
    }
    if (((struct o_10056b80_8 *)edi) != 0)
    {
        {
            *out_edx = edx;
            Task_RunAsCurrent((struct o_10056b20_v74 *)((struct o_10056b80_8 *)edi), out_edx);
        }
    }
    return (uintptr_t)((struct o_10056b80_8 *)edi);
}

#undef Scheduler_CreateTask
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_Execute_P7XiActorP7XiActorP15YmS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YmScheduler_Execute_P7XiActorP7XiActorP15YmS((struct o_10056bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10056bb0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
