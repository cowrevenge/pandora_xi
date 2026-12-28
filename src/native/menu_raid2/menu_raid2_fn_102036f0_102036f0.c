/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102036f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_102036f0_102036f0.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsTextInput_fn_10202d10_10202d10.h"
#include "menu_raid2_fn_10202c20_10202c20.h"
#include "menu_raid2_fn_10202f00_10202f00.h"
#include "menu_raid2_fn_10202fe0_10202fe0.h"
#include "menu_raid2_fn_10203570_10203570.h"
#include "menu_raid2_fn_102035c0_102035c0.h"
#include "menu_raid2_fn_10203630_10203630.h"
#include "menu_raid2_fn_10203680_10203680.h"

void menu_raid2_fn_102036f0(uint32_t pnx_entry, struct menu_raid2 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10203721u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10203721;
    case 0x10203728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10203728;
    case 0x1020372cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1020372c;
    case 0x10203758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10203758;
    case 0x10203789u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10203789;
    case 0x1020378du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1020378d;
    case 0x102037b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102037b9;
    case 0x102037eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102037ea;
    case 0x102037f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102037f7;
    case 0x102037fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102037fb;
    case 0x1020381au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1020381a;
    case 0x10203837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10203837;
    case 0x1020383fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1020383f;
    case 0x10203855u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10203855;
    case 0x1020385fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1020385f;
    case 0x1020386cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1020386c;
    case 0x10203879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10203879;
    case 0x10203882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10203882;
    case 0x1020389bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1020389b;
    case 0x102038b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102038b5;
    case 0x102038beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102038be;
    case 0x102038d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102038d4;
    case 0x102038dbu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_raid2 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102038db;
    case 0x102038e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102038e2;
    case 0x102038eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102038ea;
    case 0x102038efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102038ef;
    default: break;
    }
E_102036f0:
    *out_edx = (XI_GLOBAL(uint32_t, 0x106643e0u));
    t1 = (XI_GLOBAL(uint32_t, 0x106643e0u));
    t2 = (XI_GLOBAL(uint32_t, 0x106643fcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = (menu_raid2_fn_10202c20((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t4 = (*out_edx);
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = t4;
        loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)t3;
        goto L_102038ef;
    }
    edx = t4;
    ebx = (t2 & 0xffffff00u) | t2 != 0u;
    edi = t1;
    loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)t3;
E_10203721:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x102038f8u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t5 - XI_RD)
    {
    case 0x10203728u: goto L_10203728;
    case 0x10203789u: goto L_10203789;
    case 0x102037eau: goto L_102037ea;
    case 0x1020385fu: goto L_1020385f;
    case 0x102038dbu: goto L_102038db;
    case 0x102038efu: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_102038ef;
    default: XI_TRAP(0x10203721u, "switch");
    }
    return;
L_10203728: ;
E_10203728:
    if ((uint8_t)ebx == 0u)
    {
E_10203758:
        t65 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f3u));
        t66 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f4u));
        *out_ebx = ebx;
        *out_eax = t66;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t67 = menu_raid2_fn_10203630(XI_CAST(struct menu_raid2 *, (*out_ecx)), edx, t66, t65, loc_4, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(t67);
;
        *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
        t68 = ((uint32_t)(uintptr_t)self->field_0x0);
        t69 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (72))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t67), 1u);
        t70 = (*out_ecx);
        t71 = (*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
    }
    else
    {
E_1020372c:
        t58 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f5u));
        t59 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f6u));
        *out_ebx = ebx;
        *out_eax = t58;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t60 = menu_raid2_fn_10203680(edx, t59, t58, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
        XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(t60);
;
        *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
        t61 = ((uint32_t)(uintptr_t)self->field_0x0);
        t62 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (72))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t60), 1u);
        t63 = (*out_ecx);
        t64 = (*out_edx);
        eax = t62;
        ecx = t63;
        edx = t64;
    }
L_102038e2: ;
E_102038e2:
    if ((XI_GLOBAL(uint32_t, 0x106643e0u)) != edi)
    {
E_102038ea:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t72 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t73 = (*out_edx);
        eax = t72;
        edx = t73;
    }
L_102038ef: ;
E_102038ef:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_10203789: ;
E_10203789:
    if ((uint8_t)ebx == 0u)
    {
E_102037b9:
        t51 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f3u));
        t52 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f4u));
        *out_ebx = ebx;
        *out_eax = t52;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t53 = menu_raid2_fn_10203570(XI_CAST(struct menu_raid2 *, (*out_ecx)), edx, t52, t51, loc_4, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(t53);
;
        *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
        t54 = ((uint32_t)(uintptr_t)self->field_0x0);
        t55 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (72))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t53), 1u);
        t56 = (*out_ecx);
        t57 = (*out_edx);
        eax = t55;
        ecx = t56;
        edx = t57;
    }
    else
    {
E_1020378d:
        t44 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f5u));
        t45 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f6u));
        *out_ebx = ebx;
        *out_eax = t44;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t46 = menu_raid2_fn_102035c0(edx, t45, t44, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
        XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(t46);
;
        *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
        t47 = ((uint32_t)(uintptr_t)self->field_0x0);
        t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (72))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t46), 1u);
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    }
    goto L_102038e2;
L_102037ea: ;
E_102037ea:
    if ((XI_GLOBAL(uint32_t, 0x106643e4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643e4u));
        goto L_102038ef;
    }
E_102037f7:
    if ((uint8_t)ebx == 0u)
    {
E_1020381a:
        t38 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f3u));
        t39 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f4u));
        *out_eax = (uint32_t)(int16_t)arg2;
        *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
        t40 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (68))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(int16_t)arg2), (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(t38));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
    }
    else
    {
E_102037fb:
        t32 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f5u));
        t33 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f6u));
        *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
        *out_edx = t33;
        t34 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (68))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(int16_t)arg2), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t32));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    }
E_10203837:
    if ((int32_t)eax >= 0)
    {
E_1020383f:
        if (xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu)) == 0u)
        {
            ecx = (eax << 5u) - eax;
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
        }
        else
        {
            ecx = (eax << 5u) - eax;
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
E_10203855:
            XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(eax);
;
        }
    }
    goto L_102038e2;
L_1020385f: ;
E_1020385f:
    if ((XI_GLOBAL(uint32_t, 0x106643e4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643e4u));
        goto L_102038ef;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106643e4u));
E_1020386c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t9 = menu_raid2_fn_10202fe0((uint32_t)(uintptr_t)(self), XI_CAST(struct menu_raid2 *, 0u), in_ebp, ebx, edi, edx, 0u, in_ebp, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    else
    {
        ecx = t10;
        edx = t11;
E_10203879:
        if ((XI_GLOBAL(uint32_t, 0x106643ecu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106643ecu));
            goto L_102038d4;
        }
        eax = (XI_GLOBAL(uint32_t, 0x106643ecu));
E_10203882:
        t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t13 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t12, 1u, t12, (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if ((XI_GLOBAL(uint8_t, 0x106643f0u)) == 0u)
        {
            eax = (t13 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643f0u));
            ecx = t14;
            edx = t15;
            goto L_102038b5;
        }
        edx = t15;
E_1020389b:
        t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643ecu))) + (8));
        *out_ebx = ebx;
        *out_edx = edx;
        t17 = (XI_GLOBAL(uint32_t, 0x106643ecu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t18 = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t16, in_ebp, ebx, edi, (*out_edx), in_esi, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), t16, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        *out_ecx = t19;
        *out_edx = t20;
        t21 = (FsTextInput_fn_10202d10(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    }
    goto L_102038e2;
L_102038b5: ;
E_102038b5:
    if ((XI_GLOBAL(uint8_t, 0x106643f1u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643f1u));
    }
    else
    {
E_102038be:
        t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643ecu))) + (8));
        *out_edx = (XI_GLOBAL(uint32_t, 0x106643ecu));
        t25 = (XI_GLOBAL(uint32_t, 0x106643ecu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t26 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t24, 1u, t24, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
L_102038d4: ;
E_102038d4:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t29 = (FsTextInput_fn_10202d10(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
    goto L_102038e2;
L_102038db: ;
E_102038db:
    *out_ebx = ebx;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (menu_raid2_fn_10202f00(0u, XI_PTRP(struct menu_raid2 *, self), in_ebp, ebx, edi, edx, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    goto L_102038e2;
}
