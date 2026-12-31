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
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld32(self + (28));
        goto L_101ff3d1;
    }
    eax = xi_ld32(self + (28));
    if (xi_ld16(self + (20)) == 2u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
        edi = (in_edi & 0xffff0000u) | xi_ld16(self + (22));
        goto L_101ff333;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
    edi = (in_edi & 0xffff0000u) | xi_ld16(self + (22));
    if ((uint16_t)eax != 7u)
    {
        edx = in_edx;
        goto L_101ff361;
    }
L_101ff333: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x22u, 0u, pnx_esp, 9u, 0x22u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_edx);
    t3 = (uint32_t)(int16_t)xi_ld16(self + (24));
    *out_eax = t3;
    *out_ecx = (uint32_t)(int16_t)edi;
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (mojishadow((uint32_t)(int16_t)edi, t3, t1, 0u, 0x804060a0u, (pnx_sp0_src - 0x2cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = menu_cnqframe_fn_101ca4e0(XI_CAST(struct menu_cnqframe *, t5), t1, in_esi, (pnx_sp0_src - 0x30u), t1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    edi = edi + t7;
L_101ff361: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t9 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798e0u, edi, edx, in_esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t9 == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (50));
        ecx = (uint32_t)(int16_t)xi_ld16(self + (24));
        edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
        edi = (uint32_t)(int16_t)edi;
        eax = eax - 0x14u;
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (50));
        ecx = (uint32_t)(int16_t)xi_ld16(self + (24));
        edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
        edi = (uint32_t)(int16_t)edi;
        eax = eax - 0x64u;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, xi_ld32(self + (28))), in_esi, in_esi, (pnx_sp0_src - 0x1cu), out_eax, &pnx_callee_esi);
    t11 = (*out_edx);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x18u;
    t12 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(self + (28))), in_esi, in_esi, (pnx_sp0_src - 0x20u), out_eax, &pnx_callee_esi);
    t13 = (*out_edx);
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x1cu;
    pnx_gcall_at(pnx_esp, 0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (28))), 0u, 6u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 1u);
    t14 = (*out_edx);
    t15 = xi_ld16(self + (24));
    t16 = xi_ld32(self + (28));
    xi_st32(XI_PTR(unsigned char *, t16) + (1704), (uint32_t)(edi));
    t17 = (uint32_t)(int16_t)t15 - 0x88u;
    xi_st32(XI_PTR(unsigned char *, t16) + (1708), (uint32_t)(t17));
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t14;
    XiTextInputContext_unlockEnterKey(t17, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_101ff3d1: ;
    return;
}
