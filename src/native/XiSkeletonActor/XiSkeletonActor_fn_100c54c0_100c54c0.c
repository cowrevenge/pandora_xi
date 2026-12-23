/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c54c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100c54c0_100c54c0.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetRace_10084420.h"

void XiSkeletonActor_fn_100c54c0(uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d16;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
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
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (820))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0u);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = CTkInputCtrl_GetTargetACTORwithCheck(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), t4, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        if (t6 != 0u)
        {
            eax = t6;
            goto L_100c54fa;
        }
        edx = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        if (t8 == 0u)
        {
            eax = t8;
            edx = t9;
            goto L_100c552e;
        }
        eax = t8;
L_100c54fa: ;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (1016))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t11 = (*out_edx);
        t12 = XiActor_GetRace(0u, XI_CAST(unsigned char *, esi), in_edi, t11, esi, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_edx);
        if (t12 == 5u)
        {
            eax = t12;
            edx = t13;
            goto L_100c551c;
        }
        edx = t13;
        pnx_esp = pnx_sp0_src - 0x4u;
        t14 = XiActor_GetRace(0u, XI_CAST(unsigned char *, esi), in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t15 = (*out_edx);
        if (t14 != 6u)
        {
            eax = t14;
            edx = t15;
            goto L_100c552e;
        }
        eax = t14;
        edx = t15;
L_100c551c: ;
        d16 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456da8u)) * (double)(XI_GLOBAL(float, 0x10329a34u)));
        XI_GLOBAL(float, 0x10456da8u) = (float)d16;
;
    }
L_100c552e: ;
    XI_GLOBAL(uint32_t, 0x10456dacu) = (uint32_t)(0x40a00000u);
;
    *out_edx = edx;
    return;
}
