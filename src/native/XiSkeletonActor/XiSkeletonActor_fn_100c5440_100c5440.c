/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c5440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100c5440_100c5440.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetRace_10084420.h"

uint32_t XiSkeletonActor_fn_100c5440(uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d14;
    uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = t1;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (820))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0u);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = CTkInputCtrl_GetTargetACTORwithCheck(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if (t4 != 0u)
        {
            eax = t4;
            goto L_100c547a;
        }
        edx = t5;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            eax = t6;
            edx = t7;
            goto L_100c54ae;
        }
        eax = t6;
L_100c547a: ;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (1016))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t9 = (*out_edx);
        t10 = XiActor_GetRace(0u, XI_CAST(unsigned char *, esi), in_edi, t9, esi, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_edx);
        if (t10 == 5u)
        {
            eax = t10;
            edx = t11;
            goto L_100c549c;
        }
        edx = t11;
        pnx_esp = pnx_sp0_src - 0x4u;
        t12 = XiActor_GetRace(0u, XI_CAST(unsigned char *, esi), in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_edx);
        if (t12 != 6u)
        {
            eax = t12;
            edx = t13;
            goto L_100c54ae;
        }
        eax = t12;
        edx = t13;
L_100c549c: ;
        d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456da8u)) * (double)(XI_GLOBAL(float, 0x10329a34u)));
        XI_GLOBAL(float, 0x10456da8u) = (float)d14;
;
    }
L_100c54ae: ;
    XI_GLOBAL(uint32_t, 0x10456dacu) = (uint32_t)(0u);
;
    *out_edx = edx;
    return eax;
}
