/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012d2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnKeyDown_1012d2b0.h"
#include "CTkChat_scroll_lines_1012d210.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsAcquaintanceContainer_getTellPerson_1018d950.h"
#include "FsPreParser_setDefaultHeader_101ad670.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "player_get_linkshell_id_100e3730.h"

uint32_t CTkChat_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1012d2cau: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d2ca;
    case 0x1012d2d1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d2d1;
    case 0x1012d2deu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d2de;
    case 0x1012d2e5u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d2e5;
    case 0x1012d2eeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d2ee;
    case 0x1012d2f7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d2f7;
    case 0x1012d300u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d300;
    case 0x1012d305u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d305;
    case 0x1012d319u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d319;
    case 0x1012d32cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d32c;
    case 0x1012d341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d341;
    case 0x1012d34bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d34b;
    case 0x1012d353u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d353;
    case 0x1012d35au: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d35a;
    case 0x1012d360u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d360;
    case 0x1012d36au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d36a;
    case 0x1012d370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d370;
    case 0x1012d384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d384;
    case 0x1012d38au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d38a;
    case 0x1012d394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d394;
    case 0x1012d39au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d39a;
    case 0x1012d3aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3ae;
    case 0x1012d3b4u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3b4;
    case 0x1012d3bau: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3ba;
    case 0x1012d3beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3be;
    case 0x1012d3c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3c9;
    case 0x1012d3d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3d9;
    case 0x1012d3e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3e8;
    case 0x1012d3f1u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3f1;
    case 0x1012d3f8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012d3f8;
    default: break;
    }
E_1012d2b0:
    if ((uint32_t)(int16_t)arg1 - 3u > 3u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_1012d3e8;
    }
E_1012d2ca:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1012d40cu + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    switch (t1 - XI_RD)
    {
    case 0x1012d2d1u: goto L_1012d2d1;
    case 0x1012d3d9u: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_1012d3d9;
    case 0x1012d3f1u: goto L_1012d3f1;
    default: XI_TRAP(0x1012d2cau, "switch");
    }
    return 0;
L_1012d2d1: ;
E_1012d2d1:
    if ((uint32_t)(int16_t)arg2 - 1u > 7u)
    {
        edx = in_edx;
        goto L_1012d3c9;
    }
E_1012d2de:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1012d41cu + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t2 - XI_RD)
    {
    case 0x1012d2e5u: goto L_1012d2e5;
    case 0x1012d2eeu: goto L_1012d2ee;
    case 0x1012d35au: goto L_1012d35a;
    case 0x1012d360u: goto L_1012d360;
    case 0x1012d38au: goto L_1012d38a;
    case 0x1012d3b4u: goto L_1012d3b4;
    case 0x1012d3bau: goto L_1012d3ba;
    case 0x1012d3f8u: eax = (uint32_t)(int16_t)arg2 - 1u; goto L_1012d3f8;
    default: XI_TRAP(0x1012d2deu, "switch");
    }
    return 0;
L_1012d2e5: ;
E_1012d2e5:
    eax = (uint32_t)(int16_t)arg2 - 1u;
    edx = in_edx;
    loc_c = 0u;
    loc_10 = 2u;
L_1012d3be: ;
E_1012d3be:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (FsPreParser_setDefaultHeader(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662da4u))), loc_10, loc_c, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t22 = (*out_edx);
    edx = t22;
L_1012d3c9: ;
E_1012d3c9:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    *out_edx = edx;
    t23 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 0x103d3c84u);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_1012d3d9: ;
E_1012d3d9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f538u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
L_1012d3e8: ;
E_1012d3e8:
    xi_st16(self + (22), (uint16_t)((uint16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1012d2ee: ;
E_1012d2ee:
    if ((uint32_t)(int16_t)xi_ld16(self + (20)) == 0xfffffffdu)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (20));
        goto L_1012d353;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (20));
E_1012d2f7:
    if (eax == 0xfffffffeu)
    {
        edx = in_edx;
        goto L_1012d3c9;
    }
E_1012d300:
    if (eax == 0xffffffffu) goto L_1012d319;
E_1012d305:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t15 = (FsAcquaintanceContainer_getTellPerson((XI_GLOBAL(uint32_t, 0x1066268cu)), eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    loc_c = t15;
    loc_10 = 4u;
    goto L_1012d3be;
L_1012d319: ;
E_1012d319:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t17 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t18 = (*out_edx);
    if (t17 == 0u)
    {
        edx = t18;
        goto L_1012d3c9;
    }
    eax = t17;
    edx = t18;
E_1012d32c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t19 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t20 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t19) + (528)) == 0u)
    {
        eax = t19;
        edx = t20;
E_1012d34b:
        loc_c = eax + 0x7cu;
        eax = eax + 0x7cu;
        loc_10 = 4u;
    }
    else
    {
        eax = t19;
        edx = t20;
E_1012d341:
        loc_c = eax + 0x214u;
        eax = eax + 0x214u;
        loc_10 = 4u;
    }
    goto L_1012d3be;
L_1012d353: ;
E_1012d353:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (YmSePlayBeep((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    edx = t21;
    goto L_1012d3c9;
L_1012d35a: ;
E_1012d35a:
    eax = (uint32_t)(int16_t)arg2 - 1u;
    edx = in_edx;
    loc_c = 0u;
    loc_10 = 5u;
    goto L_1012d3be;
L_1012d360: ;
E_1012d360:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t10 = (player_get_linkshell_id((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint16_t)t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_1012d370;
    }
    eax = t10;
    edx = t12;
E_1012d36a:
    loc_c = 0u;
    loc_10 = 6u;
    goto L_1012d3be;
L_1012d370: ;
E_1012d370:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t13 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 1u, 0u, 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        edx = t14;
        goto L_1012d3c9;
    }
    eax = t13;
    edx = t14;
E_1012d384:
    loc_c = 0u;
    loc_10 = 6u;
    goto L_1012d3be;
L_1012d38a: ;
E_1012d38a:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (player_get_linkshell_id((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint16_t)t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_1012d39a;
    }
    eax = t5;
    edx = t7;
E_1012d394:
    loc_c = 0u;
    loc_10 = 0xcu;
    goto L_1012d3be;
L_1012d39a: ;
E_1012d39a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 2u, 0u, 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        edx = t9;
        goto L_1012d3c9;
    }
    eax = t8;
    edx = t9;
E_1012d3ae:
    loc_c = 0u;
    loc_10 = 0xcu;
    goto L_1012d3be;
L_1012d3b4: ;
E_1012d3b4:
    eax = (uint32_t)(int16_t)arg2 - 1u;
    edx = in_edx;
    loc_c = 0u;
    loc_10 = 0xbu;
    goto L_1012d3be;
L_1012d3ba: ;
E_1012d3ba:
    eax = (uint32_t)(int16_t)arg2 - 1u;
    edx = in_edx;
    loc_c = 0u;
    loc_10 = 3u;
    goto L_1012d3be;
L_1012d3f1: ;
E_1012d3f1:
    if (xi_ld16(self + (22)) != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_1012d3e8;
    }
    eax = (uint32_t)(int16_t)arg1 - 3u;
L_1012d3f8: ;
E_1012d3f8:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = (uint32_t)(uintptr_t)(CTkChat_scroll_lines((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 1u, eax, 0u, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    xi_st16(self + (22), (uint16_t)((uint16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return t3;
}
