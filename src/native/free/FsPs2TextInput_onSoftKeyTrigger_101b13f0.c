/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b13f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_onSoftKeyTrigger_101b13f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsCSKLogic_openCSK_10190980.h"
#include "FsPhraseConstructor_resetResolving_101abe50.h"
#include "FsSkb_openSoftKeyboard_101aeb30.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "TextInputFiles_IsModeThree_101b5cc0.h"
#include "config_get_value_10193850.h"

uint32_t FsPs2TextInput_onSoftKeyTrigger(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)))) == 0x40u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101b1412;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t1 = (config_get_value(0xc9u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101b1548;
    }
    eax = t1;
L_101b1412: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t4 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t3 + 0x40u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101b1424;
    }
    edx = t5;
    *out_edx = edx;
    return 1u;
L_101b1424: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf100u)) == 0u) goto L_101b1435;
    *out_edx = edx;
    return 1u;
L_101b1435: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xef22u), (uint8_t)(0u));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t6 = (TextInputFiles_IsModeThree(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        edx = t7;
        goto L_101b14c1;
    }
    edx = t7;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t9 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t8 + 0x44u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t11 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x28u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 8u, 4u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
    t12 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu)) != 0u)
    {
        eax = (t11 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu));
        edx = t12;
        edi = t9;
        goto L_101b1489;
    }
    eax = (t11 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu));
    edx = t12;
    edi = t9;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0f4u)) != 1u) goto L_101b1489;
    *out_edx = edx;
    (FsCSKLogic_openCSK(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu))), edi, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t13 = (*out_edx);
    edx = t13;
L_101b1495: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf100u), (uint8_t)(1u));
    if (edi == 1u) goto L_101b14a6;
    if (edi != 2u) goto L_101b14b9;
L_101b14a6: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), 0x10377cbcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t15 = (*out_edx);
    edx = t15;
L_101b14b9: ;
    *out_edx = edx;
    return 1u;
L_101b1489: ;
    *out_edx = edx;
    FsSkb_openSoftKeyboard(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dacu))), edi, reg_ebx, reg_edi, reg_esi, in_zf, (pnx_sp0_src - 0x10u));
    t14 = (*out_edx);
    edx = t14;
    goto L_101b1495;
L_101b14c1: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t16 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t17 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_101b1548;
    }
    edx = t17;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t19 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t18 + 0x60u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t21 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t20 + 0x70u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t23 = (FsPhraseConstructor_resetResolving(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t24 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu)) != 0u)
    {
        eax = (t23 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu));
        edx = t24;
        goto L_101b152d;
    }
    edx = t24;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0f4u)) != 1u) goto L_101b1528;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t25 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x103798e0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t26 = (*out_edx);
    *out_edx = t26;
    (FsCSKLogic_openCSK(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu))), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t27 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf100u), (uint8_t)(1u));
    *out_edx = t27;
    return 1u;
L_101b1528: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t28 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x103798e0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_101b152d: ;
    *out_edx = edx;
    FsSkb_openSoftKeyboard(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dacu))), 0u, reg_ebx, reg_edi, reg_esi, in_zf, (pnx_sp0_src - 0xcu));
    t30 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf100u), (uint8_t)(1u));
    *out_edx = t30;
    return 1u;
L_101b1548: ;
    *out_edx = edx;
    return 0xffffffffu;
}
