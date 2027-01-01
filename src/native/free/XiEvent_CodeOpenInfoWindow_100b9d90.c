/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeOpenInfoWindow_100b9d90.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkItemInfo_fn_1013e520_1013e520.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_fn_1022a6d0_1022a6d0.h"
#include "XiEvent_CodeOpenInfoWindow_inner_step_1022a640.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "YkWndSearchMenuZone_fn_1020f1d0_1020f1d0.h"

void XiEvent_CodeOpenInfoWindow(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100b9db4u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9db4;
    case 0x100b9dc3u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9dc3;
    case 0x100b9dd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9dd2;
    case 0x100b9e39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9e39;
    case 0x100b9e66u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9e66;
    case 0x100b9f47u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9f47;
    case 0x100b9f65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9f65;
    case 0x100b9f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9f71;
    case 0x100b9f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9f81;
    case 0x100b9f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9f8d;
    case 0x100b9f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9f98;
    case 0x100b9fb6u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9fb6;
    case 0x100b9fcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9fca;
    case 0x100b9fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9fdf;
    case 0x100b9fecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100b9fec;
    default: break;
    }

    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 > 0x20u)
    {
        eax = 0u;
        goto L_100b9fec;
    }
    ecx = t1;
    E_100b9db4: ;
    switch (ecx)
    {
    case 0: case 1: case 3: edx = 0u; goto L_100b9dc3;
    case 2: edx = 1u; goto L_100b9e66;
    case 16: edx = 2u; goto L_100b9f47;
    case 17: edx = 3u; goto L_100b9f81;
    case 32: edx = 4u; goto L_100b9fb6;
    case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: eax = 0u; goto L_100b9fec;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100b9dc3: ;
    E_100b9dc3: ;
    *out_eax = 0u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t31 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t32 = (*out_edx);
    if (t31 == 0u)
    {
        edx = t32;
        goto L_100b9e39;
    }
    eax = t31;
    edx = t32;
    edi = t31;
    E_100b9dd2: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t33 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t34 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x104886bcu) = (uint32_t)(t33);
    *out_edx = t34;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t35 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t36 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x104886c0u) = (uint32_t)(t35);
    *out_edx = t36;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t37 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t38 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x104886c4u) = (uint32_t)(t37);
    t39 = (xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u)) != 3u) - 1u & 2u;
    *out_edi = edi;
    (CTkItemInfo_fn_1013e520(0u, XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), edi, 0x104886bcu, t39, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)), t39, (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xau)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9e39: ;
    E_100b9e39: ;
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)) + 8u));
    *out_edx = edx;
    t41 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t42 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t40, 1u, t40, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t43 = (*out_edx);
    (CTkItemInfo_fn_1013bf40(t41, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xau)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9e66: ;
    E_100b9e66: ;
    *out_eax = 0u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t11 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_edx);
    edi = 0x104886bcu;
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_edx = t12;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t13 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = (XI_GLOBAL(uint8_t, 0x104886c2u));
    XI_GLOBAL(uint16_t, 0x104886c2u) = (uint16_t)((XI_GLOBAL(uint16_t, 0x104886c2u)) ^ ((t13 ^ t16) & 0xfu));
    *out_eax = (t13 ^ t16) & 0xfu;
    *out_edx = t15;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t17 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    t20 = (XI_GLOBAL(uint8_t, 0x104886c2u));
    XI_GLOBAL(uint16_t, 0x104886c2u) = (uint16_t)((XI_GLOBAL(uint16_t, 0x104886c2u)) ^ ((t17 << 4u ^ t20) & 0xf0u));
    *out_eax = (t17 << 4u ^ t20) & 0xf0u;
    *out_edx = t19;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t21 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t22 = (*out_edx);
    t23 = (XI_GLOBAL(uint16_t, 0x104886c2u));
    XI_GLOBAL(uint16_t, 0x104886c2u) = (uint16_t)((uint16_t)(t23 ^ ((t21 << 8u ^ t23) & 0xf00u)));
    *out_eax = (t21 & 0xffff0000u) | (t23 ^ ((t21 << 8u ^ t23) & 0xf00u));
    *out_edx = t22;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t24 = (XiEvent_getwork(0xau, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t25 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x104886c4u) = (uint8_t)((uint8_t)t24);
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t26 = (XiEvent_XiEvent_get_work_wrapper(0xcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    XI_GLOBAL(uint32_t, 0x104886c5u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t26)));
    t27 = xi_ld32(XI_PTR(unsigned char *, t26 + 4u));
    XI_GLOBAL(uint32_t, 0x104886c9u) = (uint32_t)(t27);
    t28 = xi_ld32(XI_PTR(unsigned char *, t26 + 8u));
    XI_GLOBAL(uint32_t, 0x104886cdu) = (uint32_t)(t28);
    XI_GLOBAL(uint16_t, 0x104886d1u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t26 + 0xcu)));
    t29 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t30 = xi_ld8(XI_PTR(unsigned char *, t26 + 0xeu));
    XI_GLOBAL(uint8_t, 0x104886d3u) = (uint8_t)((uint8_t)t30);
    *out_edi = edi;
    (CTkItemInfo_fn_1013e520(0u, XI_CAST(struct CTkItemInfo *, t29), t11, 0x104886bcu, 0u, t26, (t28 & 0xffffff00u) | t30, (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xeu)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9f47: ;
    E_100b9f47: ;
    *out_eax = 0u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t6 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t8 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) != 0u)
    {
        eax = t8;
        ecx = (XI_GLOBAL(uint32_t, 0x106644c0u));
        edx = t9;
        edi = t6;
    E_100b9f65: ;
        t10 = (eax & 0xffffff00u) | eax != 0u;
        YkWndSearchMenuZone_fn_1020f1d0(0u, XI_CAST(struct YkWndSearchMenuZone *, ecx), edi, t10, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u));
    }
    E_100b9f71: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9f81: ;
    E_100b9f81: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644c0u)) + 0x6du)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644c0u));
        goto L_100b9f98;
    }
    E_100b9f8d: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9f98: ;
    E_100b9f98: ;
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x6eu));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(2u, t5, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9fb6: ;
    E_100b9fb6: ;
    *out_eax = 0u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t3 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    if ((uint16_t)t3 != 0u)
    {
        eax = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x106671d4u));
        edx = t4;
        goto L_100b9fdf;
    }
    eax = t3;
    ecx = (XI_GLOBAL(uint32_t, 0x106671d4u));
    edx = t4;
    E_100b9fca: ;
    { pnx_callee_eax = (*out_eax); (KaListBox_fn_1022a6d0(XI_CAST(uint32_t *, ecx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9fdf: ;
    E_100b9fdf: ;
    { pnx_callee_eax = (*out_eax); (XiEvent_CodeOpenInfoWindow_inner_step(XI_CAST(uint32_t *, ecx), 0u, eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = 4u;
L_100b9fec: ;
    E_100b9fec: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)((uint16_t)eax + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)))));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
