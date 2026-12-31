/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnKeyDown_1019a470.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsKeyboardConfigMenu_OnDrawCalc_1019a690.h"
#include "FsMiscConfigMenu_OnInitialUpdatePrimitive_1019a6c0.h"
#include "menu_windowps_fn_1019a810_1019a810.h"

uint32_t menu_windowps_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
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
    case 0x1019a483u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a483;
    case 0x1019a48au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a48a;
    case 0x1019a49au: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a49a;
    case 0x1019a49du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a49d;
    case 0x1019a4acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4ac;
    case 0x1019a4b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4b3;
    case 0x1019a4c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4c2;
    case 0x1019a4c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4c7;
    case 0x1019a4ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4cc;
    case 0x1019a4d2u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4d2;
    case 0x1019a4e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4e2;
    case 0x1019a4e4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4e4;
    case 0x1019a4ebu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a4eb;
    case 0x1019a500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a500;
    case 0x1019a507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a507;
    case 0x1019a50eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a50e;
    case 0x1019a510u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a510;
    case 0x1019a517u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a517;
    case 0x1019a52cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a52c;
    case 0x1019a533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a533;
    case 0x1019a53au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a53a;
    case 0x1019a53cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a53c;
    case 0x1019a543u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a543;
    case 0x1019a54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a54e;
    case 0x1019a560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a560;
    case 0x1019a567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a567;
    case 0x1019a56cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a56c;
    case 0x1019a583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a583;
    case 0x1019a586u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a586;
    case 0x1019a596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a596;
    case 0x1019a59du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a59d;
    case 0x1019a5adu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5ad;
    case 0x1019a5b4u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5b4;
    case 0x1019a5bfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5bf;
    case 0x1019a5c6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5c6;
    case 0x1019a5cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5cb;
    case 0x1019a5e2u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5e2;
    case 0x1019a5ecu: ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5ec;
    case 0x1019a5f2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5f2;
    case 0x1019a5f9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5f9;
    case 0x1019a5fdu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a5fd;
    case 0x1019a60fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a60f;
    case 0x1019a616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a616;
    case 0x1019a61eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a61e;
    case 0x1019a623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a623;
    case 0x1019a62bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a62b;
    case 0x1019a63eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a63e;
    case 0x1019a645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a645;
    case 0x1019a64au: ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a64a;
    case 0x1019a655u: ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a655;
    case 0x1019a65bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a65b;
    default: break;
    }
E_1019a470:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = xi_ld32(self + (52));
        goto L_1019a4c2;
    }
    ebx = xi_ld32(self + (52));
E_1019a483:
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 4: goto L_1019a48a;
    case 6: case 7: eax = (uint32_t)(int16_t)arg1 - 1u; ecx = (uint32_t)(uintptr_t)(self); edx = in_edx; goto L_1019a4c2;
    case 5: goto L_1019a4d2;
    case 2: goto L_1019a4e4;
    case 3: goto L_1019a510;
    case 0: goto L_1019a53c;
    case 1: goto L_1019a5ad;
    case 8: goto L_1019a5e2;
    default: XI_TRAP(0x19a483u, "switch");
    }
    return 0;
L_1019a48a: ;
E_1019a48a:
    if ((uint32_t)(int16_t)arg2 == 0xfu)
    {
        eax = (uint32_t)(int16_t)arg2 - 0xfu;
        edx = in_edx;
        goto L_1019a533;
    }
E_1019a49a:
    if ((uint32_t)(int16_t)arg2 == 0x10u)
    {
        eax = (uint32_t)(int16_t)arg2 - 0x10u;
        edx = in_edx;
        goto L_1019a507;
    }
E_1019a49d:
    t57 = xi_ld32(XI_PTR(unsigned char *, arg2 * 8u + xi_ld32(self + (60)) - 8u));
    *out_eax = xi_ld32(self + (60));
    *out_ecx = t57;
    *out_edx = in_edx;
    t58 = xi_ld32(self + (60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t59 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t57, 0u, pnx_esp, 0xbu, t57, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1019a4ac:
    if (eax != 0u)
    {
E_1019a4b3:
        t62 = xi_ld32(XI_PTR(unsigned char *, arg2 * 8u + xi_ld32(self + (60)) - 4u));
        *out_eax = t62;
        *out_edx = xi_ld32(self + (60));
        t63 = xi_ld32(self + (60));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t64 = (uint32_t)(uintptr_t)((menu_windowps_fn_1019a810((uint32_t)(uintptr_t)(self), t62, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t65 = (*out_ecx);
        t66 = (*out_edx);
        eax = t64;
        ecx = t65;
        edx = t66;
    }
L_1019a4c2: ;
E_1019a4c2:
    if (ebx != xi_ld32(self + (52)))
    {
E_1019a4c7:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t73 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
    }
L_1019a4cc: ;
E_1019a4cc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1019a4d2: ;
E_1019a4d2:
    t53 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t54 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t53, 1u, (uint32_t)(int16_t)arg1 - 1u, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_1019a4e2:
    goto L_1019a4c2;
L_1019a4e4: ;
E_1019a4e4:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
E_1019a4eb:
        xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(1u));
        t47 = (in_edx & 0xffff0000u) | xi_ld16(self + (76));
        t48 = xi_ld32(self + (8));
        *out_ebx = ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t49 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t48), t47, 0u, in_df, eax, in_ebp, ebx, edi, t47, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), t47, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t50 = (*out_edx);
        eax = t49;
        edx = t50;
        edi = t48;
E_1019a500:
        *out_edi = edi;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t51 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, in_ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t52 = (*out_edx);
        eax = t51;
        edx = t52;
    }
L_1019a507: ;
E_1019a507:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t67 = (uint32_t)(uintptr_t)((FsKeyboardConfigMenu_OnDrawCalc((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edi, (*out_esi), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_1019a50e:
    goto L_1019a4c2;
L_1019a510: ;
E_1019a510:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
E_1019a517:
        xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(1u));
        t41 = (eax & 0xffff0000u) | xi_ld16(self + (76));
        t42 = xi_ld32(self + (8));
        *out_ebx = ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t43 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t42), t41, 0u, in_df, t41, in_ebp, ebx, edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), t41, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
        edi = t42;
E_1019a52c:
        *out_edi = edi;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t45 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, in_ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
    }
L_1019a533: ;
E_1019a533:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t70 = (uint32_t)(uintptr_t)(FsMiscConfigMenu_OnInitialUpdatePrimitive((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, ebx, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_1019a53a:
    goto L_1019a4c2;
L_1019a53c: ;
E_1019a53c:
    if (xi_ld32(self + (8)) == 0u) goto L_1019a54e;
    eax = xi_ld32(self + (8));
E_1019a543:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (98)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (98)));
        edx = in_edx;
        goto L_1019a4c2;
    }
L_1019a54e: ;
E_1019a54e:
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (60)) + xi_ld32(self + (64)) * 8u + 8u));
    *out_eax = t24;
    *out_ecx = xi_ld32(self + (64));
    *out_edx = xi_ld32(self + (60));
    t25 = xi_ld32(self + (64));
    t26 = xi_ld32(self + (60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t27 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t24, 0u, pnx_esp, 0xbu, t24, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_1019a560:
    if (eax == 0u) goto L_1019a583;
E_1019a567:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_ecx);
    ecx = t30;
E_1019a56c:
    t31 = xi_ld32(self + (64)) + 1u;
    t32 = xi_ld32(self + (8));
    xi_st32(self + (64), (uint32_t)(t31));
    t33 = xi_ld16(XI_PTR(unsigned char *, t32) + (76));
    xi_st16(self + (76), (uint16_t)((uint16_t)t33));
    eax = (t31 & 0xffff0000u) | t33;
    edx = t32;
    goto L_1019a4c2;
L_1019a583: ;
E_1019a583:
    edi = xi_ld32(self + (8));
L_1019a586: ;
E_1019a586:
    t34 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (64)) + 1u);
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t35 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), t34, 0u, in_df, eax, in_ebp, ebx, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), t34, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_1019a596:
    *out_edi = edi;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t37 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, in_ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t38 = (*out_ecx);
    eax = t37;
    ecx = t38;
E_1019a59d:
    t39 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    t40 = xi_ld32(self + (8));
    xi_st16(self + (76), (uint16_t)((uint16_t)t39));
    eax = (eax & 0xffff0000u) | t39;
    edx = t40;
    goto L_1019a4c2;
L_1019a5ad: ;
E_1019a5ad:
    if (xi_ld32(self + (8)) == 0u)
    {
        edi = xi_ld32(self + (8));
        goto L_1019a5bf;
    }
    edi = xi_ld32(self + (8));
E_1019a5b4:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (98)) == 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (98));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1019a4c2;
    }
L_1019a5bf: ;
E_1019a5bf:
    if ((int32_t)xi_ld32(self + (64)) <= 0)
    {
        eax = xi_ld32(self + (64));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1019a586;
    }
    eax = xi_ld32(self + (64));
E_1019a5c6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    (CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    ecx = t20;
E_1019a5cb:
    t21 = xi_ld32(self + (64)) - 1u;
    t22 = xi_ld32(self + (8));
    xi_st32(self + (64), (uint32_t)(t21));
    t23 = xi_ld16(XI_PTR(unsigned char *, t22) + (76));
    xi_st16(self + (76), (uint16_t)((uint16_t)t23));
    eax = (t21 & 0xffff0000u) | t23;
    edx = t22;
    goto L_1019a4c2;
L_1019a5e2: ;
E_1019a5e2:
    if ((uint16_t)arg2 == 0xfu) goto L_1019a64a;
E_1019a5ec:
    if ((uint16_t)arg2 == 0x10u) goto L_1019a64a;
E_1019a5f2:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
E_1019a5f9:
        xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(1u));
    }
E_1019a5fd:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2 * 8u + xi_ld32(self + (60)) - 8u));
    *out_eax = eax;
    *out_ecx = xi_ld32(self + (60));
    *out_edx = t2;
    t3 = xi_ld32(self + (60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t2, 0u, pnx_esp, 0xbu, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1019a60f:
    if (eax == 0u)
    {
E_1019a62b:
        t11 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (64)) + 1u);
        t12 = xi_ld32(self + (8));
        *out_ebx = ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t13 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t12), t11, 0u, in_df, t11, in_ebp, ebx, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), t11, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
        edi = t12;
E_1019a63e:
        *out_edi = edi;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t15 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, in_ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_1019a645: ;
    }
    else
    {
E_1019a616:
        if (xi_ld32(self + (64)) == (uint32_t)(int16_t)arg2 - 1u)
        {
            eax = xi_ld32(self + (64));
        }
        else
        {
            eax = xi_ld32(self + (64));
E_1019a61e:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

            t7 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        }
E_1019a623:
        t10 = (uint32_t)(int16_t)arg2 - 1u;
        xi_st32(self + (64), (uint32_t)(t10));
    }
    goto L_1019a4c2;
L_1019a64a: ;
E_1019a64a:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = arg2;
        goto L_1019a4cc;
    }
    ecx = xi_ld32(self + (8));
E_1019a655:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t18 = CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), arg2, in_af, in_cf, in_df, (uint32_t)(int16_t)arg1 - 1u, in_ebp, ebx, edi, arg2, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1019a65b:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
