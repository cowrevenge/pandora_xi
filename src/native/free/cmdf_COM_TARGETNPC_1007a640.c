/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007a640 */
#define XI_TYPED
#include "cmdf_COM_TARGETNPC_1007a640.h"
#include "CXiActor_FindNearestToTarget_Mode1_10083ee0.h"

/* not converted yet: CTkInputCtrl_SetTarget_P10CTkXiActorc */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#ifdef XI_STACK
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CTkInputCtrl_SetTarget_P10CTkXiActorc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, ...) (CTkInputCtrl_SetTarget_P10CTkXiActorc)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_fn_101cbdf0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#define YkMyroom_fn_101cbdf0(a0, a1) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cbdf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkMyroom_fn_101cbdf0(uintptr_t, uintptr_t);
#endif
uint32_t cmdf_COM_TARGETNPC(void *self, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1007a600_v12 *t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = YkMyroom_fn_101cbdf0(1u, in_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = ((XI_AT(-12) CXiActor_FindNearestToTarget_Mode1(0xffffffffu, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), ((struct o_1007a600_v12 *)(*out_eax)));
        t5 = (*out_edx);
        if (g_1057876c == 0)
        {
            edx = t5;
        }
        else
        {
            eax = (uintptr_t)t4;
            ecx = g_1057876c;
            edx = t5;
            if (((struct o_1007a600_v12 *)eax) != 0)
            {
                CTkInputCtrl_SetTarget_P10CTkXiActorc(-16, ecx, (uintptr_t)((struct o_1007a600_v12 *)eax), 1u, 0u, 0u, 0u, edx, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t6 = (*out_edx);
                edx = t6;
            }
        }
    }
    *out_edx = edx;
    return arg3;
    return (uint32_t)eax;
}

#undef CTkInputCtrl_SetTarget_P10CTkXiActorc
#undef YkMyroom_fn_101cbdf0

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_TARGETNPC(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) cmdf_COM_TARGETNPC((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
