/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ff310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_OnDrawPrimitive_101ff310.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_unlockEnterKey_101c6800.h"
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"
#include "mojishadow_10129f00.h"

void YkWndMessage_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_101ff3d1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 2u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        goto L_101ff333;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    if ((uint16_t)eax != 7u)
    {
        edx = in_edx;
        goto L_101ff361;
    }
L_101ff333: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x22u, (*out_edx), (pnx_sp0_src - 0x18u), 9u, 0x22u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    *out_eax = t3;
    *out_ecx = (uint32_t)(int16_t)edi;
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); t4 = (mojishadow((uint32_t)(int16_t)edi, t3, t1, 0u, 0x804060a0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = menu_cnqframe_fn_101ca4e0(XI_CAST(struct menu_cnqframe *, t5), (*out_edx), reg_esi, (pnx_sp0_src - 0x30u), t1, out_ecx, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    edi = edi + t7;
L_101ff361: ;
    *out_eax = eax;
    t9 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798e0u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if ((uint8_t)t9 == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 0x32u));
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
        edi = (uint32_t)(int16_t)edi;
        eax = eax - 0x14u;
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 0x32u));
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
        edi = (uint32_t)(int16_t)edi;
        eax = eax - 0x64u;
    }
    *out_edx = edx;
    { pnx_callee_eax = eax; t10 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))), reg_esi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_esi); }
    t11 = (*out_edx);
    *out_edx = t11;
    { pnx_callee_eax = t10; t12 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))), reg_esi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_esi); }
    t13 = (*out_edx);
    *out_edx = t13;
    pnx_gcall_at((pnx_sp0_src - 0x8u), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 6u, t12, t10, edi, ecx, eax, 1u);
    t14 = (*out_edx);
    t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t16 + 0x6a8u), (uint32_t)(edi));
    t17 = (uint32_t)(int16_t)t15 - 0x88u;
    xi_st32(XI_PTR(unsigned char *, t16 + 0x6acu), (uint32_t)(t17));
    *out_edx = t14;
    { *out_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)); *out_edx = t14; { XiTextInputContext_unlockEnterKey(t17, out_ecx, out_edx); *out_eax = 0u; return; } }
L_101ff3d1: ;
    { *out_eax = eax; return; }
}
