/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_keyboard_shortcut_dispatch_101ae3e0.h"
#include "FsShortcutManager_onKeyDown_101adf20.h"
#include "FsTextInput_isInputOn_101b5c90.h"

void MainFlow_keyboard_shortcut_dispatch(uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))));
    if (t1 == 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        *out_eax = eax;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t2 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662d40u))), &pnx_callee_eax), pnx_callee_eax); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        if ((uint8_t)eax == 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t4 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0xd6cu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t6 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 4u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t8 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x52cu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t10 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x73cu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t12 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x844u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t14 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x94cu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t16 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0xa54u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t18 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x1084u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t20 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0xb5cu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t22 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x31cu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t23 = (*out_edx);
            eax = t22;
            edx = t23;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t24 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0xf7cu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t26 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x10cu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
        if (eax != 0u)
        {
            XI_GLOBAL(uint16_t, 0x1037ade4u) = (uint16_t)(1u);
        }
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t28 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x634u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
        if (eax != 0u)
        {
            XI_GLOBAL(uint16_t, 0x1037ade4u) = (uint16_t)(6u);
        }
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t30 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0xc64u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
        if (eax != 0u)
        {
            XI_GLOBAL(uint16_t, 0x1037ade4u) = (uint16_t)(0xcu);
        }
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t32 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x214u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
        if (eax != 0u)
        {
            XI_GLOBAL(uint16_t, 0x1037ade4u) = (uint16_t)(2u);
        }
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t34 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x424u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
        if (eax != 0u)
        {
            XI_GLOBAL(uint16_t, 0x1037ade4u) = (uint16_t)(4u);
        }
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t36 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x1decu), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
        if (eax != 0u)
        {
            XI_GLOBAL(uint16_t, 0x1037ade4u) = (uint16_t)(0x1du);
        }
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t38 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x1ef4u), 0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
        if (eax != 0u)
        {
            XI_GLOBAL(uint16_t, 0x1037ade4u) = (uint16_t)(0x1eu);
        }
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t40 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, self + 0x1ffcu), 0x101adfe0u, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        eax = t40;
        if (eax != 0u)
        {
            XI_GLOBAL(uint16_t, 0x1037ade4u) = (uint16_t)(0x1fu);
        }
    }
    *out_esi = in_esi;
    return;
}
