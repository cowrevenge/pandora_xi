/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10217d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_FaqWndMainW_OnUpdatePrimitive_10217d20.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

uint32_t FaqWndMainW_FaqWndMainW_OnUpdatePrimitive(struct FaqWndMainW *self, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), reg_edi, (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = xi_ld16(pnx_sp0 + (-12));
    t5 = xi_ld16(pnx_sp0 + (-10));
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint16_t)((uint16_t)t4));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint16_t)((uint16_t)t4));
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint16_t)((uint16_t)t5));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)t5));
    t8 = xi_ld32(pnx_sp0 + (-10));
    t9 = xi_ld32(pnx_sp0 + (-6));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5au), (uint16_t)((uint16_t)(t7 - t6)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint16_t)((uint16_t)(t9 - t8 - 5u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint16_t)(5u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u), (uint16_t)(5u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1037d46cu));
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint16_t)((uint16_t)(t10 + 5u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 5u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint16_t)((uint16_t)(t7 - t6 - 0xau)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6au), (uint16_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t11 + 0x61u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x86u), (uint8_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t12 + 0x84u), (uint8_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t13 + 0x85u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au), (uint8_t)(1u));
    *out_eax = t13;
    *out_edx = t12;
    t14 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d46cu, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2a8u), (uint32_t)(t14));
    if (t14 == 0u)
    {
        ecx = t15;
        edx = t16;
        eax = 0u;
    }
    else
    {
        eax = t14;
        edx = t16;
        ecx = xi_ld32(XI_PTR(unsigned char *, eax));
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2acu), (uint32_t)(eax));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t17 = YkMyroom_SetJobChange(0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
    *out_edx = t18;
    t19 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), t17, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        edx = t20;
        eax = 0u;
    }
    else
    {
        eax = t19;
        edx = xi_ld32(XI_PTR(unsigned char *, eax));
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x8cu));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036ffb4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2b0u), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t21 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036ffb4u, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t22 = (*out_edx);
    if (t21 == 0u)
    {
        edx = t22;
        eax = 0u;
    }
    else
    {
        eax = t21;
        edx = t22;
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x12cu));
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2b4u), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2b8u), (uint32_t)(0u));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        goto L_10217e6e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    if (ecx == 2u) goto L_10217e72;
    if (ecx == 3u) goto L_10217e72;
L_10217e6e: ;
    if (ecx == 0u) goto L_10217e8c;
L_10217e72: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x183u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x646e6977u));
    *out_eax = eax;
    *out_edx = edx;
    t23 = menu_conf3win_fn_101addc0(0x646e6977u, 0x183u, (*out_ecx), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    t24 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2bcu), (uint32_t)(t23));
    edx = t24;
L_10217e92: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        ebx = xi_ld32(pnx_sp0 + (-16));
        esi = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        ebx = xi_ld32(pnx_sp0 + (-16));
        esi = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(8u));
        *out_eax = eax;
        *out_edx = edx;
        t25 = KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 8u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edx = edx;
    return eax;
L_10217e8c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2bcu), (uint32_t)(0u));
    goto L_10217e92;
    return 0u;
}
