/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_GetTargetButtonPoint_1011abf0.h"
#include "CTkMenuCtrlData_OnKeyDown_10118260.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"

void CTkMenuCtrlData_SetCursol(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d13;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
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
    case 0x10118dc0u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10118dc0;
    case 0x10118dc5u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10118dc5;
    case 0x10118dceu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10118dce;
    case 0x10118dd0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10118dd0;
    case 0x10118dddu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10118ddd;
    case 0x10118de5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118de5;
    case 0x10118de9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118de9;
    case 0x10118df5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118df5;
    case 0x10118dfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118dfe;
    case 0x10118e06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e06;
    case 0x10118e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e0a;
    case 0x10118e16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e16;
    case 0x10118e1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e1f;
    case 0x10118e2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e2b;
    case 0x10118e43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e43;
    case 0x10118e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e4a;
    case 0x10118e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e53;
    case 0x10118e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e5b;
    case 0x10118e67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e67;
    case 0x10118e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10118e6b;
    case 0x10118e80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10118e80;
    case 0x10118e87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10118e87;
    default: break;
    }
E_10118db0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((int16_t)arg_0x4 > 0)
    {
        edi = arg_0x4;
    }
    else
    {
E_10118dc0:
        edi = 1u;
    }
E_10118dc5:
    if ((int16_t)edi <= (int16_t)xi_ld16(self + (88)))
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (88));
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (88));
E_10118dce:
        edi = eax;
    }
E_10118dd0:
    if (xi_ld16(self + (76)) == (uint16_t)edi)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (76));
        edx = in_edx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (76));
E_10118ddd:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_edi = edi;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t1 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, edi, in_edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_10118de5:
        if (eax != 0u)
        {
E_10118de9:
            t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
            xi_st8(XI_PTR(unsigned char *, eax) + (36), (uint8_t)(0u));
            if (t3 != 5u)
            {
E_10118df5:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

                t4 = (CTkDrawCtrlButton_SetMenuCtrlID(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
E_10118dfe:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_edi = edi;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t6 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
E_10118e06:
        if (eax != 0u)
        {
E_10118e0a:
            t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
            xi_st8(XI_PTR(unsigned char *, eax) + (36), (uint8_t)(1u));
            if (t8 != 5u)
            {
E_10118e16:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

                t9 = (CTkDrawCtrlButton_SetMenuCtrlID(XI_CAST(unsigned char *, (*out_ecx)), 3u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
E_10118e1f:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
            xi_st16(self + (76), (uint16_t)((uint16_t)edi));
            *out_edi = edi;
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t11 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-20)), edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
E_10118e2b:
            d13 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (72));
            if ((xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_10118e43:
                if (xi_ld8(XI_PTR(unsigned char *, ecx) + (78)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (78));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (78));
E_10118e4a:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(9u));
                    *out_edi = edi;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t14 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_OnKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
            }
        }
E_10118e53:
        if (arg_0x8 == 0u)
        {
            eax = (eax & 0xffffff00u) | arg_0x8;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
E_10118e5b:
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_edi = edi;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t16 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_GetTargetButtonPoint((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
E_10118e67:
            if ((uint8_t)eax == 0u)
            {
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
            else
            {
E_10118e6b:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x41900000u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

                t18 = (CTkMouse_CTkMouse_SetMousePoint(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x41900000u, edi, 0u, 0u, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x41900000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
        }
    }
E_10118e80:
    *out_edi = edi;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;

    t20 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    eax = t20;
E_10118e87:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
}
