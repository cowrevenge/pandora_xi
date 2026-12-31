/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b82a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_OnKeyDown_101b82a0.h"

uint32_t FsTextInputDisplay_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101b82b1u: ecx = (*out_ecx); in_edx = (*out_edx); goto E_101b82b1;
    case 0x101b82c0u: ecx = (*out_ecx); edx = (*out_edx); goto E_101b82c0;
    case 0x101b82d4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101b82d4;
    case 0x101b82e8u: ecx = (*out_ecx); edx = (*out_edx); goto E_101b82e8;
    case 0x101b82fcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101b82fc;
    case 0x101b8310u: ecx = (*out_ecx); edx = (*out_edx); goto E_101b8310;
    case 0x101b8324u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101b8324;
    case 0x101b8338u: ecx = (*out_ecx); edx = (*out_edx); goto E_101b8338;
    case 0x101b834cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101b834c;
    case 0x101b8361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101b8361;
    case 0x101b8369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101b8369;
    case 0x101b8377u: ecx = (*out_ecx); edx = (*out_edx); goto E_101b8377;
    case 0x101b8388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101b8388;
    default: break;
    }
E_101b82a0:
    if ((uint32_t)(int16_t)arg1 - 3u > 0x1cu)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_101b8388;
    }
E_101b82b1:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101b838cu + xi_ld8(XI_PTR(unsigned char *, 0x101b83b4u + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101b82c0u: goto L_101b82c0;
    case 0x101b82d4u: goto L_101b82d4;
    case 0x101b82e8u: goto L_101b82e8;
    case 0x101b82fcu: goto L_101b82fc;
    case 0x101b8310u: goto L_101b8310;
    case 0x101b8324u: goto L_101b8324;
    case 0x101b8338u: goto L_101b8338;
    case 0x101b834cu: goto L_101b834c;
    case 0x101b8377u: goto L_101b8377;
    case 0x101b8388u: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_101b8388;
    default: XI_TRAP(0x101b82b9u, "switch");
    }
    return 0;
L_101b82c0: ;
E_101b82c0:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t32 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t33 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 3u, 0u, 0u);
    t34 = (*out_edx);
    *out_edx = t34;
    return t33;
L_101b82d4: ;
E_101b82d4:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    *out_edx = in_edx;
    t29 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 2u, 0u, 0u);
    t31 = (*out_edx);
    *out_edx = t31;
    return t30;
L_101b82e8: ;
E_101b82e8:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t26 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 6u, 0u, 0u);
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
L_101b82fc: ;
E_101b82fc:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    *out_edx = in_edx;
    t23 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 7u, 0u, 0u);
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
L_101b8310: ;
E_101b8310:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t20 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 4u, 0u, 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
L_101b8324: ;
E_101b8324:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    *out_edx = in_edx;
    t17 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 5u, 0u, 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101b8338: ;
E_101b8338:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t14 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 1u, 0u, 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101b834c: ;
E_101b834c:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    *out_edx = in_edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
        edx = t7;
        goto L_101b8369;
    }
    eax = t6;
    ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_101b8361:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101b8369: ;
E_101b8369:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 8u, 0u, 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101b8377: ;
E_101b8377:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 8u, 0u, 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101b8388: ;
E_101b8388:
    *out_edx = edx;
    return eax;
}
