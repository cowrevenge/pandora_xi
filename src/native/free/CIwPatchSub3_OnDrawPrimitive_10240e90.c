/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10240e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub3_OnDrawPrimitive_10240e90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "mojishadow_10129f00.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CIwPatchSub3_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d3;
    double d30;
    double d34;
    double d38;
    double d4;
    double d42;
    double d70;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_11c;
    uint32_t loc_120;
    double loc_130_f;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t29;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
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
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x10240ed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebp = xi_ld32(pnx_sp0 + (-272)); *out_ebp = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_10240ed5;
    case 0x10240edcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebp = xi_ld32(pnx_sp0 + (-272)); *out_ebp = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_10240edc;
    case 0x10240fc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10240fc0;
    case 0x10240fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10240fd4;
    case 0x10241000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_130_f = xi_ldf32(pnx_sp0 + (-304)); goto E_10241000;
    case 0x1024105cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_130_f = xi_ldf32(pnx_sp0 + (-304)); goto E_1024105c;
    case 0x102410b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102410b6;
    case 0x102410beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102410be;
    case 0x102410c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102410c6;
    case 0x102410dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102410df;
    case 0x102410e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102410e4;
    case 0x102410fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102410fd;
    case 0x10241103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10241103;
    case 0x10241117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10241117;
    case 0x10241129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); goto E_10241129;
    case 0x10241131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10241131;
    default: break;
    }

    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1036c19cu));
    *out_edx = in_edx;
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x120u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    d4 = (double)(XI_GLOBAL(float, 0x1032961cu));
    xi_st16(pnx_sp0 + (-264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-262), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-260), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-258), (uint16_t)(0u));
    if ((xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = t2;
        edi = t1;
    }
    else
    {
        edx = t2;
        edi = t1;
    E_10240ed5: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0x3f800000u));
    }
    E_10240edc: ;
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264))));
    t5 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_edi), (*out_esi), (pnx_sp0_src - 0x120u), (uint32_t)(pnx_sp0_src + (uint32_t)(-264)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x24u));
    t6 = (((uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u) >> 0x1fu)) >> 1u) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x44u)) + (uint16_t)(uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u) >> 0x1fu)) >> 1u))) - 0x10u;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t6));
    t7 = (((uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu)) >> 1u) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x42u)) + (uint16_t)(uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu)) >> 1u))) + 0x70u;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t7));
    *out_eax = t7;
    *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
    t8 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t9 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x134u));
    { xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); pnx_callee_eax = (*out_eax); t11 = (draw_string(t7, t6, (uint32_t)(uintptr_t)(self) + 0x24u, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x12cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    t13 = (t11 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x48u)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x44u)));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t13));
    t14 = (t12 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x46u)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x42u)));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t14));
    t15 = ((edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x44u))) + (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t15));
    t16 = ((in_ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x42u))) + (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t18 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t19 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t20 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x42u));
    { xi_st32(pnx_sp0 + (-292), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t21 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, t17), t13, 0u, 0u, t16, t15, t14, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x138u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    if ((xi_fsw(d24, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = t22;
        edx = t23;
        ebx = (in_ebx & 0xffff0000u) | t20;
    }
    else
    {
        eax = xi_fsw(d24, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t22;
        edx = t23;
        ebx = (in_ebx & 0xffff0000u) | t20;
        ebp = t10;
    E_10240fc0: ;
        d25 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        if (d25 < (double)(XI_GLOBAL(float, 0x1033cb1cu)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x1033cb1cu)), (*pnx_top), 0u, in_fswx);
    E_10240fd4: ;
            d26 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
            d27 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0x80f06060u));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-304), (uint32_t)(ecx));
            d28 = (double)(float)xi_fr(pnx_fcw, d27 + d27);
            xi_stf32(pnx_sp0 + (-304), (float)((float)d28));
            if (!(d26 < (double)(XI_GLOBAL(float, 0x10329a08u))))
            {
                edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                loc_130_f = d28;
    E_1024105c: ;
                t37 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x44u)) + (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u) >> 0x1fu)) >> 1u);
                d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_st32(pnx_sp0 + (-308), (uint32_t)(t37));
                t39 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
                *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
                t40 = (XI_GLOBAL(uint32_t, 0x106218b8u));
                t41 = (XI_GLOBAL(uint32_t, 0x106218b4u));
                d42 = xi_fr(pnx_fcw, d38 * (double)(XI_GLOBAL(float, 0x1033cb18u)));
                xi_fpush(pnx_st, pnx_top, d42);
                t43 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t44 = (*out_edx);
                eax = t43;
                edx = t44;
                ebx = (uint32_t)((int32_t)t39 >> 1u) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x42u)) - t43;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d26, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
                edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                loc_130_f = d28;
    E_10241000: ;
                t29 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x44u)) + (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u) >> 0x1fu)) >> 1u);
                d30 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)));
                xi_st32(pnx_sp0 + (-308), (uint32_t)(t29));
                t31 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
                *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
                t32 = (XI_GLOBAL(uint32_t, 0x106218b8u));
                t33 = (XI_GLOBAL(uint32_t, 0x106218b4u));
                d34 = xi_fr(pnx_fcw, d30 * (double)(XI_GLOBAL(float, 0x1032ae60u)));
                xi_fpush(pnx_st, pnx_top, d34);
                t35 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t36 = (*out_edx);
                eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x42u));
                edx = t36;
                ebx = (uint32_t)((int32_t)t31 >> 1u) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x42u)) - t35;
            }
    E_102410b6: ;
            xi_st32(pnx_sp0 + (-312), (uint32_t)(ebx));
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebp), xi_ld32(pnx_sp0 + (-300)), xi_ld32(pnx_sp0 + (-296)), xi_ld32(pnx_sp0 + (-288)), xi_ld32(pnx_sp0 + (-284)), ebx, xi_ld32(pnx_sp0 + (-308)), xi_ld32(pnx_sp0 + (-304)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x13cu), xi_as_f32(xi_ld32(pnx_sp0 + (-304))), xi_as_f32(xi_ld32(pnx_sp0 + (-300))), xi_ld32(pnx_sp0 + (-292)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t45 = (*out_ecx);
            t46 = (*out_edx);
            ecx = t45;
            edx = t46;
        }
    }
    E_102410be: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 0xfffffffeu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    E_102410df: ;
        if (eax != 0xffffffffu)
        {
    E_102410fd: ;
            xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
            if ((int32_t)eax > 1)
            {
                loc_11c = eax;
    E_10241117: ;
                xi_st32(pnx_sp0 + (-288), (uint32_t)(0x5eu));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(8u));
                *out_eax = eax;
                *out_ecx = ecx;
                t56 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5eu, (*out_edx), (pnx_sp0_src - 0x128u), 8u, 0x5eu, &pnx_callee_eax, out_ecx, out_edx);
                t57 = (*out_ecx);
                xi_st32(pnx_sp0 + (-288), (uint32_t)(t56));
                xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
                eax = t56;
                ecx = t57;
                edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
                loc_120 = t56;
            }
            else
            {
                loc_11c = eax;
    E_10241103: ;
                xi_st32(pnx_sp0 + (-288), (uint32_t)(0x5du));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(8u));
                *out_eax = eax;
                *out_edx = edx;
                t54 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5du, (*out_edx), (pnx_sp0_src - 0x128u), 8u, 0x5du, &pnx_callee_eax, out_ecx, out_edx);
                t55 = (*out_edx);
                xi_st32(pnx_sp0 + (-288), (uint32_t)(t54));
                xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
                eax = t54;
                ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
                edx = t55;
                loc_120 = t54;
            }
    E_10241129: ;
            *out_ebx = ebx;
            *out_ecx = ecx;
            { xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), loc_120, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x128u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t58 = (*out_ecx);
            ecx = t58;
        }
        else
        {
    E_102410e4: ;
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0x5cu));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(8u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t50 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5cu, (*out_edx), (pnx_sp0_src - 0x124u), 8u, 0x5cu, &pnx_callee_eax, out_ecx, out_edx);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t50));
            xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            *out_ebx = ebx;
            *out_ecx = t51;
            { xi_st32(pnx_sp0 + (-288), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-284), (uint32_t)(0x5cu)); xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t50, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x12cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t53 = (*out_ecx);
            ecx = t53;
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    E_102410c6: ;
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x5bu));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(8u));
        *out_eax = eax;
        *out_ecx = ecx;
        t47 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5bu, (*out_edx), (pnx_sp0_src - 0x124u), 8u, 0x5bu, &pnx_callee_eax, out_ecx, out_edx);
        t48 = (*out_ecx);
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t47));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = ebx;
        *out_ecx = t48;
        { xi_st32(pnx_sp0 + (-288), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-284), (uint32_t)(0x5bu)); xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t47, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x12cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t49 = (*out_ecx);
        ecx = t49;
    }
    E_10241131: ;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    t59 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - 0x1c0u) >> 0x1fu)) >> 1u) + 0x164u;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t59));
    t60 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu)) >> 1u) + 0x1aau;
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t60));
    *out_eax = t60;
    *out_ecx = (ecx & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
    t61 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t62 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    t63 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t64 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    { xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); pnx_callee_eax = (*out_eax); t65 = (mojishadow(t60, t59, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0x80808080u, (pnx_sp0_src - 0x130u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t66 = (*out_ecx);
    t67 = (*out_edx);
    *out_ecx = t66;
    *out_edx = t67;
    t68 = xi_ld16(pnx_sp0 + (-262));
    t69 = xi_ld16(pnx_sp0 + (-264));
    d70 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * (double)(XI_GLOBAL(float, 0x1032a3c8u)));
    xi_fpush(pnx_st, pnx_top, d70);
    t71 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = (uint32_t)(int16_t)t68 + 2u;
    *out_ecx = t72;
    *out_edx = t73;
    { xi_st32(pnx_sp0 + (-304), (uint32_t)(t71)); xi_st32(pnx_sp0 + (-300), (uint32_t)(xi_ld32(pnx_sp0 + (-300)))); xi_st32(pnx_sp0 + (-296), (uint32_t)(xi_ld32(pnx_sp0 + (-296)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x13cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x80808080u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + ~ecx - 0x101u), (uint8_t)(0x25u));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + ~ecx - 0x100u), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    t76 = (uint32_t)(int16_t)t68 + 2u;
    xi_st32(pnx_sp0 + (-324), (uint32_t)(t76));
    t77 = (uint32_t)(int16_t)t69 + 0x110u;
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t77));
    *out_eax = eax;
    *out_edx = t75;
    { xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); xi_st32(pnx_sp0 + (-308), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-304), (uint32_t)(xi_ld32(pnx_sp0 + (-304)))); xi_st32(pnx_sp0 + (-300), (uint32_t)(xi_ld32(pnx_sp0 + (-300)))); xi_st32(pnx_sp0 + (-296), (uint32_t)(xi_ld32(pnx_sp0 + (-296)))); pnx_callee_eax = (*out_eax); t78 = (draw_string(t77, t76, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x14cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t79 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-268));
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = xi_ld32(pnx_sp0 + (-280));
    *out_ebp = xi_ld32(pnx_sp0 + (-272));
    *out_edx = t79;
    return t78;
}
