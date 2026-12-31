/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroLineEdit_OnKeyDown_101a6350.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputContext_setString_101c5f30.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "fn_10312090_10312090.h"

uint32_t YkWndMacroLineEdit_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x101a635du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a635d;
    case 0x101a6360u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6360;
    case 0x101a6365u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6365;
    case 0x101a637fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a637f;
    case 0x101a6383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6383;
    case 0x101a638cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a638c;
    case 0x101a6394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6394;
    case 0x101a6397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6397;
    case 0x101a639au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a639a;
    case 0x101a63a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a63a3;
    case 0x101a63aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a63aa;
    case 0x101a63b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a63b5;
    case 0x101a63c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a63c0;
    case 0x101a63dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a63dc;
    case 0x101a63fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a63fd;
    case 0x101a640du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a640d;
    default: break;
    }
E_101a6350:
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 5u;
        goto L_101a6383;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
E_101a635d:
    if (eax == 1u) goto L_101a6365;
    eax = eax - 1u;
E_101a6360:
    if (eax != 2u)
    {
        eax = eax - 2u;
        edx = in_edx;
        goto L_101a637f;
    }
L_101a6365: ;
E_101a6365:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b4u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x106627b4u));
    t2 = (XI_GLOBAL(uint32_t, 0x106627b4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101a637f: ;
E_101a637f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a6383: ;
E_101a6383:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0)) == 0u)
    {
        edx = xi_ld32(self + (84));
        goto L_101a637f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
    edx = xi_ld32(self + (84));
E_101a638c:
    if ((uint32_t)(int16_t)arg_0x8 == 1u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
E_101a63b5:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t10 = XiTextInputContext_getString(XI_CAST(unsigned char *, ecx), 0u, in_df, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        if (t10 == 0u)
        {
            edx = t11;
        }
        else
        {
            edx = t11;
E_101a63c0:
            *out_edx = edx;
            t12 = xi_ld32(self + (84));
            t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
            pnx_esp = pnx_sp0_src - 0x8u;
            t14 = XiTextInputContext_getString(XI_CAST(unsigned char *, t13), 0u, in_df, t12, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t15 = (*out_ecx);
            t16 = (*out_edx);
            edi = t14;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            if (~ecx == 1u)
            {
                edx = t16;
            }
            else
            {
                edx = t16;
E_101a63dc:
                t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
                pnx_esp = pnx_sp0_src - 0x8u;
                t18 = XiTextInputContext_getString(XI_CAST(unsigned char *, t17), eax, in_df, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t19 = (*out_ecx);
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t20 = (uint32_t)(uintptr_t)(fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), t18, 0x3du, t18, (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
                t21 = (*out_edx);
                if (xi_ld8(self + (81)) != 0u)
                {
                    edx = t21;
                }
                else
                {
                    eax = (t20 & 0xffffff00u) | xi_ld8(self + (81));
                    edx = t21;
E_101a63fd:
                    t22 = xi_ld32(self + (8));
                    xi_st8(self + (81), (uint8_t)(1u));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                    CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t22), 0xbu, 2u, edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t23 = (*out_edx);
                    edx = t23;
                }
            }
        }
    }
    else
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
E_101a6394:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_101a63a3:
            if (xi_ld8(self + (81)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (81));
E_101a63aa:
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                XiTextInputContext_setString(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self + 0x14u), in_df, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_edx);
                edx = t9;
            }
        }
        else
        {
            eax = eax - 1u;
E_101a6397:
            if (eax == 1u)
            {
                eax = eax - 1u;
E_101a639a:
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                XiTextInputContext_setString(XI_CAST(unsigned char *, ecx), 0u, in_df, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t8 = (*out_edx);
                edx = t8;
            }
        }
    }
E_101a640d:
    t24 = (XI_GLOBAL(uint32_t, 0x106627b4u));
    arg_0x8 = (uint32_t)(0u);
    t25 = xi_ld32(XI_PTR(unsigned char *, t24) + (8));
    arg_0x4 = (uint32_t)(t25);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, edx, (uint32_t *)(uintptr_t)(out_edx));        
}
