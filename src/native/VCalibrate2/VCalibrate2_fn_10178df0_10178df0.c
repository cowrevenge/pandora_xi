/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10178df0_10178df0.h"
#include "XiZone_open_by_dvd_pos_load_compute_helper_10178de0.h"
#include "XiZone_open_by_dvd_pos_load_step_dtor_10055040.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResource_AddRef_10071e90.h"
#include "identity_arg_passthrough_10178dd0.h"
#include "shadow_texture_load_10178f90.h"

uint32_t VCalibrate2_fn_10178df0(struct VCalibrate2 *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(arg1));
    XI_GLOBAL(uint32_t, 0x1065c5d8u) = (uint32_t)(arg1);
    if (arg1 != 0x95u)
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu), (uint32_t)(0x40000000u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u), (uint32_t)(0x40000000u));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu), (uint32_t)(0x3fc00000u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u), (uint32_t)(0x3f000000u));
    }
    XI_GLOBAL(uint8_t, 0x10376ee8u) = (uint8_t)(1u);
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t1 * 0x78u + 0x64u), (uint32_t)(arg1));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39498u)) == 0u)
    {
        edx = in_edx;
        ebp = (uint32_t)(uintptr_t)(self) + t1 * 0x78u + 0x60u;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ebp = (uint32_t)(uintptr_t)(self) + t1 * 0x78u + 0x60u;
        if ((int32_t)arg1 >= 700) goto L_10178e78;
        if ((int32_t)arg1 < 600)
        {
            eax = arg1 + 0x9b97u;
            goto L_10178e7e;
        }
L_10178e78: ;
        eax = arg1 + 0x14817u;
L_10178e7e: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t2 = (XiZone_open_by_dvd_pos_load_compute_helper(eax, &pnx_callee_eax), pnx_callee_eax); }
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_edx = t3;
        { pnx_callee_eax = (*out_eax); t4 = YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t5 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t4)) == 0u)
        {
            edx = t5;
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t4));
            edx = t5;
            eax = xi_ld32(XI_PTR(unsigned char *, eax));
        }
        xi_st32(XI_PTR(unsigned char *, ebp + 0x58u), (uint32_t)(eax));
        if (eax == 0u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            *out_edx = edx;
            (YmResource_AddRef(eax, eax, eax, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t6 = (*out_edx);
            edx = t6;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    if ((int32_t)arg1 >= 700) goto L_10178ec4;
    if ((int32_t)arg1 < 600)
    {
        eax = arg1 + 0x64u;
        goto L_10178eca;
    }
L_10178ec4: ;
    eax = arg1 + 0x144f7u;
L_10178eca: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t7 = (identity_arg_passthrough(eax, &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    { pnx_callee_eax = (*out_eax); t8 = YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t7, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t8)) == 0u)
    {
        edx = t9;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t8));
        edx = t9;
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    xi_st32(XI_PTR(unsigned char *, ebp + 0x54u), (uint32_t)(eax));
    if (eax != 0u)
    {
        *out_edx = edx;
        (YmResource_AddRef(eax, eax, eax, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t10 = (*out_edx);
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1b8cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t11 = YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x1b8cu, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t11)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t11));
        edx = t12;
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t11));
        edx = t12;
        ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u), (uint32_t)(ecx));
    if (ecx != 0u)
    {
        *out_edx = edx;
        t13 = (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(0u));
    *out_ebx = 0u;
    (shadow_texture_load(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint16_t)(2u));
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x54u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x54u));
        edx = t15;
        t16 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
        (XiZone_open_by_dvd_pos_load_step_dtor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3959cu), t16, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return xi_ld32(XI_PTR(unsigned char *, ebp + 0x54u));
}
