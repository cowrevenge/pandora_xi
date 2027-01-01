/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012b2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_actionm1_fn_1012b2d0_1012b2d0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "menu_actionm1_fn_1012af30_1012af30.h"

uint32_t menu_actionm1_fn_1012b2d0(struct menu_actionm1 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if ((int32_t)arg_0x8 < 0) goto L_1012b2e0;
    eax = arg_0x8;
    if ((int32_t)eax < 8) goto L_1012b2e2;
L_1012b2e0: ;
    eax = 0u;
L_1012b2e2: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    esi = (uint32_t)(uintptr_t)(self) + 0x1cu;
    edi = (uint32_t)(uintptr_t)(self) + 0x36u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint8_t)((uint8_t)t1));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = eax * 3u;
        esi = 0x1036f390u + eax * 0xdu;
        edi = arg_0x4;
L_1012b315: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, esi));
        arg_0x8 = (arg_0x8 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t2) << 0);
        if ((uint8_t)t2 == 0x1cu) goto L_1012b350;
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t3 = menu_actionm1_fn_1012af30(0u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if ((uint8_t)t3 == 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        else
        {
            eax = t3;
            ecx = t4;
            t6 = (uint8_t)arg_0x8;
            t7 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t7 * 2u + 0x1cu), (uint16_t)((uint16_t)t6));
            t8 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u), (uint8_t)((uint8_t)(t8 + 1u)));
            eax = (eax & 0xffffff00u) | (uint8_t)(t8 + 1u);
            ecx = (ecx & 0xffff0000u) | t6;
            edx = t7;
        }
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u)) < 0xdu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
            esi = esi + 1u;
            goto L_1012b315;
        }
    }
L_1012b350: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_1012b37b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, eax + 0x58u), (uint16_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u))));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    arg_0x8 = 0u;
    t10 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t9 + 0x4cu));
    arg_0x4 = t10;
    *out_edx = t10;
    return CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t9), in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, t10, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), arg_0x4, arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
L_1012b37b: ;
    return eax;
}
