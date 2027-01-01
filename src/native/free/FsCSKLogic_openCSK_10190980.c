/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10190980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_openCSK_10190980.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

void FsCSKLogic_openCSK(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103798ccu));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0u));
    *out_edx = in_edx;
    t1 = CTkMenuMng_GetMenuCtrlData(XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        edi = t1;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
        edi = t1;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103798b8u));
        *out_eax = eax;
        *out_edx = edx;
        t3 = CTkMenuMng_GetMenuCtrlData(XI_CAST(unsigned char *, 0x10621838u), 0x103798b8u, (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
            goto L_101909df;
        }
        eax = t3;
        edx = t4;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, eax), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) + 2u;
L_10190a06: ;
        t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t7));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(eax));
        edx = t7;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
L_10190a11: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 8u)) == 0u) goto L_10190a58;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 8u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
        t8 = (*out_edx);
        t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        t10 = xi_ld16(pnx_sp0 + (-6));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t9));
        t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - 0x20u;
        t12 = xi_ld16(pnx_sp0 + (-2));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t11));
        if ((int32_t)((uint32_t)(int16_t)t12 - 0x20u) <= (int16_t)t10)
        {
            edx = t8;
        }
        else
        {
            ecx = (uint32_t)(int16_t)t10;
            edx = t8;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(ecx));
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) - 0x5au;
L_10190a78: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(eax));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
L_10190a7b: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u)
        {
            xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x28u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0x20u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0xc8u));
            *out_edx = edx;
            CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x24u), (uint32_t)(uintptr_t)(self) + 0x28u, 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
            t15 = (*out_edx);
            edx = t15;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_10190ac7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0xau)
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103798a4u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t16 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), 0x103798a4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10379894u));
    loc_20 = 0x10379894u;
L_10190af3: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), loc_20, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_10190afd: ;
    if (arg1 != 0u) goto L_10190b11;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return;
L_101909df: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036f868u));
    *out_eax = eax;
    *out_edx = edx;
    t5 = CTkMenuMng_GetMenuCtrlData(XI_CAST(unsigned char *, 0x10621838u), 0x1036f868u, (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10190a11;
    }
    eax = t5;
    edx = t6;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, eax), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) - 0x5au;
    goto L_10190a06;
L_10190a58: ;
    if (edi == 0u) goto L_10190a7b;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, edi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    t14 = xi_ld16(pnx_sp0 + (-6));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t13));
    eax = (uint32_t)(int16_t)t14 - 0x7au;
    edx = t13;
    goto L_10190a78;
L_10190ac7: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    if (eax != 1u) goto L_10190aee;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10379894u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t18 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), 0x10379894u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t19 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0xau) goto L_10190afd;
    eax = t18;
    edx = t19;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103798a4u));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = 0x103798a4u;
    goto L_10190af3;
L_10190aee: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10379880u));
    loc_20 = 0x10379880u;
    goto L_10190af3;
L_10190b11: ;
    if (arg1 == 2u) goto L_10190b33;
    if (arg1 == 3u) goto L_10190b33;
    if (arg1 != 1u) goto L_10190b3e;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(3u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint8_t)((uint8_t)arg1));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return;
L_10190b33: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(2u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint8_t)(1u));
L_10190b3e: ;
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return;
}
