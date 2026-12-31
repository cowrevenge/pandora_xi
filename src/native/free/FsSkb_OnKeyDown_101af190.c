/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_OnKeyDown_101af190.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsSkb__GetCurrentKeyTableData_wrapper_101afbb0.h"
#include "FsSkb__onButtonDown_101af860.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t FsSkb_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101af19eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af19e;
    case 0x101af1a9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af1a9;
    case 0x101af1bau: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af1ba;
    case 0x101af1c1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af1c1;
    case 0x101af1d1u: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af1d1;
    case 0x101af1e0u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af1e0;
    case 0x101af1ecu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af1ec;
    case 0x101af1f9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af1f9;
    case 0x101af208u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af208;
    case 0x101af212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af212;
    case 0x101af214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af214;
    case 0x101af221u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af221;
    case 0x101af22bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af22b;
    case 0x101af234u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af234;
    case 0x101af23du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af23d;
    case 0x101af24cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af24c;
    case 0x101af255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af255;
    case 0x101af267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af267;
    case 0x101af275u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af275;
    case 0x101af279u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af279;
    case 0x101af292u: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af292;
    case 0x101af2a1u: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af2a1;
    case 0x101af2b3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af2b3;
    case 0x101af2c5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af2c5;
    case 0x101af2dfu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af2df;
    case 0x101af2eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af2ee;
    case 0x101af2fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af2fc;
    case 0x101af307u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af307;
    case 0x101af320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af320;
    case 0x101af339u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af339;
    case 0x101af347u: ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af347;
    case 0x101af354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af354;
    case 0x101af361u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af361;
    case 0x101af383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af383;
    case 0x101af38eu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af38e;
    case 0x101af3b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af3b0;
    default: break;
    }
E_101af190:
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101af275;
    }
    ecx = xi_ld32(self + (28));
E_101af19e:
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_101af2c5;
    }
E_101af1a9:
    if ((uint32_t)(int16_t)arg1 - 5u > 0x10u)
    {
        eax = (uint32_t)(int16_t)arg1 - 5u;
        edx = in_edx;
        goto L_101af275;
    }
E_101af1ba:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101af3bcu + (uint32_t)(int16_t)arg1 * 4u - 0x14u));
    switch (t1 - XI_RD)
    {
    case 0x101af1c1u: goto L_101af1c1;
    case 0x101af1d1u: goto L_101af1d1;
    case 0x101af1e0u: goto L_101af1e0;
    case 0x101af1f9u: goto L_101af1f9;
    case 0x101af208u: goto L_101af208;
    case 0x101af23du: goto L_101af23d;
    case 0x101af275u: eax = (uint32_t)(int16_t)arg1 - 5u; edx = in_edx; goto L_101af275;
    case 0x101af279u: goto L_101af279;
    case 0x101af292u: goto L_101af292;
    case 0x101af2a1u: goto L_101af2a1;
    case 0x101af2b3u: goto L_101af2b3;
    default: XI_TRAP(0x101af1bau, "switch");
    }
    return 0;
L_101af1c1: ;
E_101af1c1:
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t37 = (uint32_t)(uintptr_t)((FsSkb__onButtonDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, in_esi, (pnx_esp - 0x8u), arg2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t38;
    return t37;
L_101af1d1: ;
E_101af1d1:
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t34 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 1u, 0u);
    t36 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t36;
    return t35;
L_101af1e0: ;
E_101af1e0:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (61676)) == 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (61676));
        goto L_101af214;
    }
E_101af1ec:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = in_edx;
    t28 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 5u, 0x20u, 0u);
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t30;
    return t29;
L_101af1f9: ;
E_101af1f9:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = in_edx;
    t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0xeu, 0u);
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t27;
    return t26;
L_101af208: ;
E_101af208:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (61676)) == 0u) goto L_101af221;
    eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (61676));
E_101af212:
L_101af214: ;
E_101af214:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0x1cu, 0u);
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t33;
    return t32;
L_101af221: ;
E_101af221:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (61708)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (61708));
        goto L_101af234;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (61708));
    edx = in_edx;
L_101af22b: ;
E_101af22b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t24;
    return t23;
L_101af234: ;
E_101af234:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (61688)) != 1u) goto L_101af24c;
L_101af23d: ;
E_101af23d:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = in_edx;
    t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0xfu, 0u);
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return t16;
L_101af24c: ;
E_101af24c:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101af22b;
    }
    ecx = t20;
E_101af255:
    t22 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(1u));
    xi_st16(XI_PTRP(unsigned char *, self) + (32), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t22) + (76))));
    eax = t22;
L_101af267: ;
E_101af267:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0));
    t72 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t73 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (28)))), 3u, 0x79u, 0u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
L_101af275: ;
E_101af275:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101af279: ;
E_101af279:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    FsSkb__GetCurrentKeyTableData_wrapper((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, &pnx_callee_esi);
    t11 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0));
    *out_edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0));
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (28)))), 2u, 0u, 0u);
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return t13;
L_101af292: ;
E_101af292:
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 8u, 0u, 0u);
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101af2a1: ;
E_101af2a1:
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0xcbu, 0u);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
L_101af2b3: ;
E_101af2b3:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0xcdu, 0u);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
L_101af2c5: ;
E_101af2c5:
    t39 = (ecx & 0xffff0000u) | xi_ld16(self + (32));
    *out_edx = in_edx;
    t40 = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t40), t39, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t39, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint32_t)(int16_t)arg1 - 1u > 0x12u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = t42;
        goto L_101af275;
    }
    ecx = t41;
E_101af2df:
    t43 = xi_ld32(XI_PTR(unsigned char *, 0x101af400u + xi_ld8(XI_PTR(unsigned char *, 0x101af420u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t43 - XI_RD)
    {
    case 0x101af267u: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_101af267;
    case 0x101af275u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x101af420u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101af275;
    case 0x101af2eeu: edx = xi_ld8(XI_PTR(unsigned char *, 0x101af420u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101af2ee;
    case 0x101af307u: goto L_101af307;
    case 0x101af320u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101af420u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101af320;
    case 0x101af339u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101af420u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101af339;
    case 0x101af361u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101af420u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101af361;
    case 0x101af38eu: edx = xi_ld8(XI_PTR(unsigned char *, 0x101af420u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101af38e;
    default: XI_TRAP(0x101af2e7u, "switch");
    }
    return 0;
L_101af2ee: ;
E_101af2ee:
    t68 = xi_ld32(self + (28));
    xi_st32(self + (20), (uint32_t)(0u));
    ecx = t68;
    loc_c = 0x1cu;
L_101af2fc: ;
E_101af2fc:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t69 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t70 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t69) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, (uint32_t)(uintptr_t)(loc_c), 0u);
    t71 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t71;
    return t70;
L_101af307: ;
E_101af307:
    t64 = xi_ld32(self + (28));
    xi_st32(self + (20), (uint32_t)(0u));
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t64) + (0));
    t65 = xi_ld32(XI_PTR(unsigned char *, t64) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t66 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t64), 3u, 1u, 0u);
    t67 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t67;
    return t66;
L_101af320: ;
E_101af320:
    t60 = xi_ld32(self + (28));
    xi_st32(self + (20), (uint32_t)(0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t60) + (0));
    *out_edx = edx;
    t61 = xi_ld32(XI_PTR(unsigned char *, t60) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t62 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t60), 3u, 0xfu, 0u);
    t63 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t63;
    return t62;
L_101af339: ;
E_101af339:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (61688)) != 1u)
    {
        ecx = xi_ld32(self + (28));
        goto L_101af354;
    }
    ecx = xi_ld32(self + (28));
E_101af347:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t54 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t55 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0xfu, 0u);
    t56 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t56;
    return t55;
L_101af354: ;
E_101af354:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t57 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t58 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0x79u, 0u);
    t59 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t59;
    return t58;
L_101af361: ;
E_101af361:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t49 = CTkInputCtrl_fn_10123a70(4u, (uint32_t)((uint32_t)(int16_t)arg1 - 1u), 4u, (*out_edx), (pnx_esp - 0x14u), 0x35u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    if ((uint8_t)t49 == 0u)
    {
        ecx = xi_ld32(self + (28));
        edx = t50;
        loc_c = 0xcbu;
        goto L_101af2fc;
    }
    eax = t49;
    ecx = xi_ld32(self + (28));
E_101af383:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t51 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t52 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 4u, 0xcbu, 0u);
    t53 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t53;
    return t52;
L_101af38e: ;
E_101af38e:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t44 = CTkInputCtrl_fn_10123a70(4u, (uint32_t)((uint32_t)(int16_t)arg1 - 1u), 4u, (*out_edx), (pnx_esp - 0x14u), 0x35u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_edx);
    if ((uint8_t)t44 == 0u)
    {
        ecx = xi_ld32(self + (28));
        edx = t45;
        loc_c = 0xcdu;
        goto L_101af2fc;
    }
    eax = t44;
    ecx = xi_ld32(self + (28));
E_101af3b0:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t46 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t47 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 4u, 0xcdu, 0u);
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t48;
    return t47;
}
