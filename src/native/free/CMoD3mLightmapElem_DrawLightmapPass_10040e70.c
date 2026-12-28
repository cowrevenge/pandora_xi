/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10040e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoD3mLightmapElem_DrawLightmapPass_10040e70.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoD3mLightmapElem_do_SetViewMatrix_10054f80.h"
#include "CMoD3mLightmapElem_pop_world_matrix_1006a450.h"
#include "CMoDX_PopViewMatrix_1006a4f0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistModelElem_DrawBatches_10040220.h"
#include "CMoElemFamily_SharedEarlyExit_10040c20.h"
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "YmElem_RestoreDevice_100472f0.h"
#include "YmElem_YmElem_SetupDevice_100467e0.h"

void CMoD3mLightmapElem_DrawLightmapPass(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10040e84u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); goto E_10040e84;
    case 0x10040ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040ecb;
    case 0x10040ed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040ed4;
    case 0x10040edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040ede;
    case 0x10040ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040ee2;
    case 0x10040ee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040ee4;
    case 0x10040ef1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040ef1;
    case 0x10040fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10040fa7;
    default: break;
    }
E_10040e70:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_2c = in_ebx;
    }
    else
    {
E_10040e84:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t2 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t2) + (2704), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t3));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60u);
        edi = t3;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = t2;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t4 = (CMoDX_SetWorldMatrix((XI_GLOBAL(uint32_t, 0x1047bfa8u)), t3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t5 = (*out_edx);
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t5;
        t6 = pnx_gcall_at(pnx_esp, 0x10054d70u, 0x0u, 0u, 0u, 0u, 0u);
        t7 = (*out_edx);
        if (xi_ld8(self + (377)) == 0u)
        {
            edx = t7;
            ebp = t3;
E_10040ed4:
            if (xi_ld32(self + (260)) == 0u)
            {
E_10040ee2:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(self + (260));
E_10040ede:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_10040ee4:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1047bc0cu));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            (CMoDistModelElem_DrawBatches(0u, XI_CAST(unsigned char *, eax), 0x1047bc0cu, (uint32_t)(uintptr_t)(self), ebp, in_ebx, edi, (*out_edx), esi, ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), 0x1047bc0cu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t9 = (*out_edx);
            edx = t9;
        }
        else
        {
            eax = (t6 & 0xffffff00u) | xi_ld8(self + (377));
            edx = t7;
            ebp = t3;
E_10040ecb:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            (CMoElemFamily_SharedEarlyExit((unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, ebp, 0u, edi, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            edx = t8;
        }
E_10040ef1:
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t10 = (uint32_t)(uintptr_t)((ElemFog_ComputeWorldPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))));
        t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, t10) + (8));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        *out_esi = esi;
        *out_eax = t12;
        *out_edx = t11;
    t13 = (uint32_t)(uintptr_t)((YmElem_RestoreDevice((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xffffu, in_df, 0u, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t14 = (*out_edx);
        *out_edx = t14;
        t15 = (CMoD3mLightmapElem_pop_world_matrix((XI_GLOBAL(uint32_t, 0x1047bfa8u)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_edx);
        *out_edx = t16;
        t17 = (CMoDX_PopViewMatrix((XI_GLOBAL(uint32_t, 0x1047bfa8u)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        t19 = CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        *out_edx = xi_ld32(self + (0));
        t20 = xi_ld32(self + (0));
    t21 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (60))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t21));
        *out_edx = t22;
        YmElem_YmElem_SetupDevice(0u, (struct YmElem *)(uintptr_t)(uintptr_t)(self), t21, ebp, in_ebx, edi, esi, in_fswx, ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), t21, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t23 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
        t24 = CMoD3mLightmapElem_do_SetViewMatrix((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), eax, ecx, edx);
        *out_edx = xi_ld32(self + (0));
        t25 = xi_ld32(self + (0));
    t26 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (60))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t26));
        *out_esi = esi;
        *out_edx = t27;
        (YmElem_RestoreDevice((unsigned char *)(uintptr_t)(uintptr_t)(self), t26, in_df, 0u, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t28 = (*out_edx);
        t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t30 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t31 = xi_ld32(pnx_sp0 + (-52));
        t32 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(XI_PTR(unsigned char *, t30) + (2704), (uint32_t)(t29));
        xi_st32(XI_PTR(unsigned char *, t29 * 4u + t30 + 0xa10u), (uint32_t)(ebp));
        eax = t30;
        edx = t28;
        ebp = xi_ld32(pnx_sp0 + (-48));
        esi = t31;
        edi = t32;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
E_10040fa7:
    *out_ebx = loc_2c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
