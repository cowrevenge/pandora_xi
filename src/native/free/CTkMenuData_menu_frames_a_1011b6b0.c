/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_menu_frames_a_1011b6b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10312980_10312980.h"

uint32_t CTkMenuData_menu_frames_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1011b6dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b6df;
    case 0x1011b703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b703;
    case 0x1011b70au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b70a;
    case 0x1011b70eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b70e;
    case 0x1011b72bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b72b;
    case 0x1011b73eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b73e;
    case 0x1011b741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b741;
    case 0x1011b76fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b76f;
    case 0x1011b790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b790;
    case 0x1011b7a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b7a6;
    case 0x1011b7c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b7c8;
    case 0x1011b7deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b7de;
    case 0x1011b800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b800;
    case 0x1011b816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b816;
    case 0x1011b839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b839;
    case 0x1011b858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b858;
    case 0x1011b870u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b870;
    case 0x1011b87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b87f;
    case 0x1011b88du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b88d;
    case 0x1011b8a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b8a7;
    case 0x1011b8b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b8b6;
    case 0x1011b8c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b8c4;
    case 0x1011b8e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011b8e9;
    default: break;
    }
E_1011b6b0:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(0u);
    xi_st32(self + (0), (uint32_t)(t1));
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (0)) + 0x20u;
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(t3));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (27)) == 0u)
    {
        eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (27));
        esi = t2;
        loc_4 = t1;
        goto L_1011b858;
    }
    eax = (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (27));
    edx = t3;
    esi = t2;
    loc_4 = t1;
E_1011b6df:
    t4 = (uint8_t)eax * 0x1cu;
    *out_eax = (uint8_t)eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t5 = Allocator_Generic(t4, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    if (t5 == 0u)
    {
        eax = t5;
        goto L_1011b8e9;
    }
    ecx = t6;
    ebp = (uint8_t)eax;
    eax = t5;
E_1011b703:
    if ((int32_t)(ebp - 1u) >= 0)
    {
        edx = ebp - 1u;
E_1011b70a:
        ecx = eax + 0x18u;
        edx = edx + 1u;
L_1011b70e: ;
E_1011b70e:
        xi_st32(XI_PTR(unsigned char *, ecx) + (-20), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (-16), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (-12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (-8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
        if (edx != 1u)
        {
            ecx = ecx + 0x1cu;
            edx = edx - 1u;
            goto L_1011b70e;
        }
        ecx = ecx + 0x1cu;
    }
E_1011b72b:
    t7 = xi_ld32(self + (0));
    arg_0x4 = (uint32_t)(eax);
    if (xi_ld8(XI_PTR(unsigned char *, t7) + (27)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t7) + (27));
        edx = t7;
E_1011b73e:
        ebx = 0u;
        ebp = eax + 4u;
L_1011b741: ;
E_1011b741:
        *out_eax = ebp - 4u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = pnx_gcall_at(pnx_esp, 0x1011b5f0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ebp - 4u), (uint32_t)(uintptr_t)(esi), 2u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
        t9 = (*out_edx);
        *out_ecx = ebp - 2u;
        pnx_esp = pnx_sp0_src - 0x10u;
        t10 = pnx_gcall_at(pnx_esp, 0x1011b5f0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ebp - 2u), (uint32_t)(uintptr_t)(esi), 2u, (uint32_t)(uintptr_t)(ebp - 4u), (uint32_t)(uintptr_t)(esi), 2u, (uint32_t)(uintptr_t)(in_edi));
        t11 = (*out_ecx);
        *out_ecx = t11;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0x24u;
        t13 = fn_10312980(t12, 0x1036c1e4u, 0xeu, 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 != 0u)
        {
            eax = t13;
            edx = t15;
        }
        else
        {
            eax = t13;
            ecx = t14;
            edx = t15;
E_1011b76f:
            *out_ebx = ebx;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
            t16 = YkMyroom_SetJobChange(eax);
            t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t17) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))));
            t18 = xi_ld32(XI_PTR(unsigned char *, t16) + (4));
            xi_st32(XI_PTR(unsigned char *, t17) + (4), (uint32_t)(t18));
            t19 = xi_ld32(XI_PTR(unsigned char *, t16) + (8));
            xi_st32(XI_PTR(unsigned char *, t17) + (8), (uint32_t)(t19));
            t20 = xi_ld32(XI_PTR(unsigned char *, t16) + (12));
            xi_st32(XI_PTR(unsigned char *, t17) + (12), (uint32_t)(t20));
            eax = t20;
            edx = t19;
        }
E_1011b790:
        *out_eax = eax;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t22 = fn_10312980(t21, 0x1036c1d4u, 0xeu, 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (t22 != 0u)
        {
            eax = t22;
            edx = t24;
        }
        else
        {
            eax = t22;
            ecx = t23;
            edx = t24;
E_1011b7a6:
            *out_ebx = ebx;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
            t25 = YkMyroom_SetJobChange(1u);
            t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t26) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))));
            t27 = xi_ld32(XI_PTR(unsigned char *, t25) + (4));
            xi_st32(XI_PTR(unsigned char *, t26) + (4), (uint32_t)(t27));
            t28 = xi_ld32(XI_PTR(unsigned char *, t25) + (8));
            xi_st32(XI_PTR(unsigned char *, t26) + (8), (uint32_t)(t28));
            t29 = xi_ld32(XI_PTR(unsigned char *, t25) + (12));
            xi_st32(XI_PTR(unsigned char *, t26) + (12), (uint32_t)(t29));
            eax = t29;
            edx = t26;
        }
E_1011b7c8:
        *out_eax = eax;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t31 = fn_10312980(t30, 0x1036c1c4u, 0xfu, 0u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        if (t31 != 0u)
        {
            eax = t31;
            edx = t33;
        }
        else
        {
            eax = t31;
            ecx = t32;
            edx = t33;
E_1011b7de:
            *out_ebx = ebx;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
            t34 = YkMyroom_SetJobChange(5u);
            t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t35) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))));
            t36 = xi_ld32(XI_PTR(unsigned char *, t34) + (4));
            xi_st32(XI_PTR(unsigned char *, t35) + (4), (uint32_t)(t36));
            t37 = xi_ld32(XI_PTR(unsigned char *, t34) + (8));
            xi_st32(XI_PTR(unsigned char *, t35) + (8), (uint32_t)(t37));
            t38 = xi_ld32(XI_PTR(unsigned char *, t34) + (12));
            xi_st32(XI_PTR(unsigned char *, t35) + (12), (uint32_t)(t38));
            eax = t38;
            edx = t35;
        }
E_1011b800:
        *out_eax = eax;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t39 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t40 = fn_10312980(t39, 0x1036c1b0u, 0x10u, 0u);
        t41 = (*out_ecx);
        t42 = (*out_edx);
        if (t40 != 0u)
        {
            eax = t40;
            ecx = t41;
            edx = t42;
        }
        else
        {
E_1011b816:
            t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t43) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1036c19cu))));
            xi_st32(XI_PTR(unsigned char *, t43) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x1036c1a0u))));
            t44 = (XI_GLOBAL(uint32_t, 0x1036c1a4u));
            xi_st32(XI_PTR(unsigned char *, t43) + (8), (uint32_t)(t44));
            t45 = (XI_GLOBAL(uint32_t, 0x1036c1a8u));
            xi_st32(XI_PTR(unsigned char *, t43) + (12), (uint32_t)(t45));
            eax = t44;
            ecx = t45;
            edx = t43;
        }
E_1011b839:
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, 0x1011b5f0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(esi), 0x10u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
        t46 = (*out_ecx);
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (27)))
        {
            ecx = t46;
            edx = xi_ld32(self + (0));
            ebx = ebx + 1u;
            ebp = ebp + 0x1cu;
            goto L_1011b741;
        }
        eax = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (27));
    }
L_1011b858: ;
E_1011b858:
    t47 = arg_0x4;
    t48 = xi_ld32(self + (0));
    xi_st32(self + (4), (uint32_t)(t47));
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, t48) + (29)) != 0u)
    {
        ecx = t47;
        edx = t48;
E_1011b870:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t49 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0x14u;
        t50 = (fn_103128b2(t49, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t51 = (*out_ecx);
        t52 = (*out_edx);
        if ((int32_t)t50 >= 0)
        {
            eax = t50;
            ecx = t51;
            edx = t52;
E_1011b87f:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
            t53 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, (uint32_t)(uintptr_t)(eax));
            xi_st32(self + (8), (uint32_t)(t53));
        }
    }
E_1011b88d:
    t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (29)) + 1u;
    t55 = xi_ld32(self + (0));
    t56 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (29));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t54));
    t57 = xi_ld32(self + (0));
    xi_st32(self + (12), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, t57) + (30)) != 0u)
    {
        eax = t57;
        edx = t56 + 1u;
E_1011b8a7:
        *out_eax = eax;
        *out_edx = edx;
        t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0x14u;
        t59 = (fn_103128b2(t58, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t60 = (*out_ecx);
        t61 = (*out_edx);
        if ((int32_t)t59 >= 0)
        {
            eax = t59;
            ecx = t60;
            edx = t61;
E_1011b8b6:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
            t62 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xdu, (uint32_t)(uintptr_t)(eax));
            xi_st32(self + (12), (uint32_t)(t62));
        }
    }
E_1011b8c4:
    t63 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (30)) + 1u;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t63));
    t64 = loc_4 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t64));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (loc_4 & 0xffffff00u) | 1u;
L_1011b8e9: ;
E_1011b8e9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
    return eax;
}
