/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDistMorphElem_UpdateMorphBlend_10043590.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistMorphElem_ValidateMorphData_10042d00.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmDistVumElem_fn_1003f440_1003f440.h"
#include "YmDistVumElem_fn_1003f8a0_1003f8a0.h"
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"

uint32_t CMoDistMorphElem_UpdateMorphBlend(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d12;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100435a5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100435a5;
    case 0x100435a9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100435a9;
    case 0x100435b1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100435b1;
    case 0x100435bdu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100435bd;
    case 0x100435c7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100435c7;
    case 0x100435e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100435e2;
    case 0x10043616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10043616;
    case 0x100436f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100436f4;
    default: break;
    }
E_10043590:
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (260));
E_100435a5:
        if (eax == 0u)
        {
E_100435b1:
            esi = 0u;
            loc_8 = 0u;
        }
        else
        {
E_100435a9:
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_100435bd:
        if (xi_ld32(self + (444)) != 0u)
        {
            eax = xi_ld32(self + (444));
            edx = in_edx;
        }
        else
        {
E_100435c7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = (uint32_t)(uintptr_t)(YmDistVumElem_fn_1003f8a0(XI_CAST(struct YmDistVumElem *, esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u), 0u, 0u, edi, in_edx, esi, 0u, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi));
            t2 = (*out_edx);
            xi_st32(self + (444), (uint32_t)(t1));
            eax = t1;
            edx = t2;
        }
E_100435e2:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
    t3 = (uint32_t)(uintptr_t)((RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (52));
        t5 = xi_ld32(self + (444));
        *out_eax = t4;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u);
    t6 = (uint32_t)(uintptr_t)(CMoDistMorphElem_ValidateMorphData(0u, 0u, t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u), 0u, edi, esi, in_fswx, in_ebx, esi, (pnx_esp - 0x14u), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t7 = (*out_edx);
        if ((uint8_t)t6 == 0u)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            edx = t7;
E_10043616:
            t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
            t9 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
            xi_st32(XI_PTR(unsigned char *, t9) + (2704), (uint32_t)(t8));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x18u;
            (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t11 = (*out_edx);
            d12 = (double)xi_ldf32(self + (448));
            xi_stf32(XI_PTR(unsigned char *, t10) + (52), (float)((float)d12));
            xi_stf32(XI_PTR(unsigned char *, t10) + (48), (float)((float)d12));
            t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
            t14 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
            xi_st32(XI_PTR(unsigned char *, t14) + (2704), (uint32_t)(t13));
            *out_eax = t14;
            t16 = (d3d_state_cache_get_transform_wrapper((XI_GLOBAL(uint32_t, 0x1047bfa8u)), t15, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t17 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t15));
            t19 = (*out_edx);
            *out_edx = t19;
            (CMoDX_SetWorldMatrix((XI_GLOBAL(uint32_t, 0x1047bfa8u)), t10, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t20 = (*out_edx);
            t21 = xi_ld32(self + (444));
            (YmDistVumElem_fn_1003f440(0u, XI_CAST(struct YmDistVumElem *, loc_8), (uint32_t)(uintptr_t)(self), 0x1047bc0cu, (uint32_t)(uintptr_t)(self + 0x194u), (uint32_t)(uintptr_t)(self + 0x1a8u), t21, 1u, t20, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t)(uintptr_t)(self + 0x194u), (uint32_t)(uintptr_t)(self + 0x1a8u), t21, 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            xi_st32(self + (444), (uint32_t)(0u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u);
            ecx = 5u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
            t23 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            xi_st32(XI_PTR(unsigned char *, t23) + (2704), (uint32_t)(t22));
            xi_st32(XI_PTR(unsigned char *, t22 * 4u + t23 + 0xa10u), (uint32_t)(t15));
            t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
            t25 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            xi_st32(XI_PTR(unsigned char *, t25) + (2704), (uint32_t)(t24));
            xi_st32(XI_PTR(unsigned char *, t24 * 4u + t25 + 0xa10u), (uint32_t)(t10));
            eax = t25;
            edx = t15;
        }
    }
E_100436f4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
