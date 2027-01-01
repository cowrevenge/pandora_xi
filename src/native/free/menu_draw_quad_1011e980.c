/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_draw_quad_1011e980.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Cell_DrawQuadBlended_1011f300.h"
#include "Cell_DrawWithDefaultBlend_1011f2d0.h"
#include "Util_Copy16Bytes_10039810.h"
#include "color_modulate_argb_101200b0.h"
#include "free_strlwr_10315ae8_10315ae8.h"

uint32_t menu_draw_quad(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d11;
    double d18;
    double d19;
    double d20;
    double d26;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_44_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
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
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x1011e98eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1011e98e;
    case 0x1011e997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1011e997;
    case 0x1011e9a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011e9a4;
    case 0x1011e9b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011e9b4;
    case 0x1011e9bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011e9bf;
    case 0x1011e9c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1011e9c1;
    case 0x1011e9c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1011e9c8;
    case 0x1011e9ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1011e9cc;
    case 0x1011e9cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1011e9cf;
    case 0x1011e9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011e9e4;
    case 0x1011e9fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011e9fd;
    case 0x1011ea15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ea15;
    case 0x1011ea30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); goto E_1011ea30;
    case 0x1011ea4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ea4f;
    case 0x1011ea9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ea9c;
    case 0x1011eafbu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011eafb;
    case 0x1011eb0fu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1011eb0f;
    case 0x1011eb11u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1011eb11;
    case 0x1011eb22u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011eb22;
    case 0x1011eb5bu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011eb5b;
    case 0x1011eb6bu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011eb6b;
    case 0x1011eb7fu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1011eb7f;
    case 0x1011eb81u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1011eb81;
    case 0x1011eb92u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011eb92;
    case 0x1011ebc3u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ebc3;
    case 0x1011ebd3u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ebd3;
    case 0x1011ebebu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1011ebeb;
    case 0x1011ebedu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1011ebed;
    case 0x1011ebfeu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011ebfe;
    case 0x1011ec38u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ec38;
    case 0x1011ec4bu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ec4b;
    case 0x1011ec63u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1011ec63;
    case 0x1011ec65u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1011ec65;
    case 0x1011ec76u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011ec76;
    case 0x1011ecabu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ecab;
    case 0x1011ecb3u: ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ecb3;
    case 0x1011ecbau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ecba;
    case 0x1011ecc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ecc1;
    case 0x1011ecc3u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ecc3;
    case 0x1011ece3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ece3;
    case 0x1011ece5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ece5;
    case 0x1011ed01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ed01;
    case 0x1011ed03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011ed03;
    case 0x1011ed05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011ed05;
    case 0x1011ed0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011ed0a;
    case 0x1011ed29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011ed29;
    case 0x1011ed41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011ed41;
    case 0x1011ed59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011ed59;
    default: break;
    }

    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
        goto L_1011e9c1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    E_1011e98e: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    *out_eax = eax;
    t1 = free_strlwr_10315ae8(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), (uint32_t)(uintptr_t)(self) + 0x32u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_1011e997: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)(self) + 0x32u, edx, out_ecx, out_edx);
    t3 = (*out_edx);
    edx = t3;
    E_1011e9a4: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = edx;
    t4 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_ebx), (pnx_sp0_src - 0x54u), out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    E_1011e9b4: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(eax));
    if (eax == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        goto L_1011ed59;
    }
    E_1011e9bf: ;
L_1011e9e4: ;
    E_1011e9e4: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t9));
    pnx_gcall_at((pnx_sp0_src - 0x54u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t9)), 0u, 4u, t9, 0u, 0xdu, 1u);
    E_1011e9fd: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t10));
    pnx_gcall_at((pnx_sp0_src - 0x54u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 4u, t10, 0u, 0xeu, 1u);
    E_1011ea15: ;
    d11 = (double)(float)(double)(int32_t)arg_0x4;
    xi_stf32(pnx_sp0 + (-68), (float)((float)d11));
    t12 = arg_0x8;
    arg_0x8 = xi_as_u32((float)((float)(double)(int32_t)t12));
    ebx = 0u;
    ebp = (uint32_t)(uintptr_t)(self) + 0xc8u;
    esi = (uint32_t)(uintptr_t)(self) + 0x60u;
    loc_44_f = d11;
L_1011ea30: ;
    E_1011ea30: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x20u), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x30u), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x10u), (uint32_t)(t15));
    *out_eax = t14;
    t16 = color_modulate_argb(t14, arg5, out_edx);
    eax = t16;
    E_1011ea4f: ;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(eax));
    t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp - 8u));
    arg_0x4 = t17;
    d18 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc);
    arg_0x4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 + (double)xi_ldf32(pnx_sp0 + (-68))) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, esi - 0x10u), (float)((float)d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0x10) + (double)xi_as_f32(arg_0x8)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, esi - 0xcu), (float)((float)d20));
    if ((int32_t)(ebx + 4u) < 16)
    {
        ebx = ebx + 4u;
        ebp = ebp + 2u;
        esi = esi + 0x1cu;
        loc_44_f = (double)xi_ldf32(pnx_sp0 + (-68));
        goto L_1011ea30;
    }
    E_1011ea9c: ;
    t21 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t22 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t23 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t24 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    arg_0x4 = t21;
    t25 = (uint32_t)(int16_t)(t23 - t24);
    d26 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    arg_0x8 = t25;
    t27 = xi_ld32(pnx_sp0 + (-80));
    t28 = xi_ld32(pnx_sp0 + (-84));
    arg_0x4 = xi_as_u32((float)((float)d26));
    d29 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    arg_0x8 = xi_as_u32((float)((float)d29));
    d30 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    if (!(d30 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t21 & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebx = t27;
        ebp = t28;
        goto L_1011eb5b;
    }
    eax = (t21 & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ebx = t27;
    ebp = t28;
    E_1011eafb: ;
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)));
    if (!(d31 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d31;
        x0 = d31;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d31;
        x0 = d31;
    E_1011eb0f: ;
        x1 = -x1;
    }
    E_1011eb11: ;
    if (x1 < (double)(XI_GLOBAL(float, 0x1032961cu))) goto L_1011ed03;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
    E_1011eb22: ;
    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) - (double)(XI_GLOBAL(float, 0x1032a3d0u)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0xbf000000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(0xbf000000u));
    d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 / x0) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)))));
    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 / x0) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u))));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (float)((float)d33));
    d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb8u)) - d34);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (float)((float)d35));
L_1011eb5b: ;
    E_1011eb5b: ;
    d36 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    d37 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1011ebc3;
    }
    eax = xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1011eb6b: ;
    d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)));
    if (!(d38 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d38, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d38;
        x0 = d38;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d38, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d38;
        x0 = d38;
    E_1011eb7f: ;
        x1 = -x1;
    }
    E_1011eb81: ;
    if (x1 < (double)(XI_GLOBAL(float, 0x1032961cu))) goto L_1011ed03;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
    E_1011eb92: ;
    d39 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (float)((float)d39));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (float)((float)d39));
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d39 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u))) / x0) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (float)((float)d40));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb8u), (float)((float)d40));
L_1011ebc3: ;
    E_1011ebc3: ;
    d41 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    if (!(d41 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1011ec38;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_1011ebd3: ;
    d42 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
    if (!(d42 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d42;
        x0 = d42;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d42;
        x0 = d42;
    E_1011ebeb: ;
        x1 = -x1;
    }
    E_1011ebed: ;
    if (x1 < (double)(XI_GLOBAL(float, 0x1032961cu))) goto L_1011ed03;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
    E_1011ebfe: ;
    d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)) - (double)(XI_GLOBAL(float, 0x1032a3d0u)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0xbf000000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0xbf000000u));
    d44 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 / x0) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)))));
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 / x0) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u))));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (float)((float)d44));
    d46 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu)) - d45);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (float)((float)d46));
L_1011ec38: ;
    E_1011ec38: ;
    d47 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    d48 = (double)xi_as_f32(arg_0x8);
    if ((xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1011ecab;
    eax = xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1011ec4b: ;
    d49 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
    if (!(d49 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d49, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d49;
        x0 = d49;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d49, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d49;
        x0 = d49;
    E_1011ec63: ;
        x1 = -x1;
    }
    E_1011ec65: ;
    if (x1 < (double)(XI_GLOBAL(float, 0x1032961cu))) goto L_1011ed03;
    E_1011ec76: ;
    d50 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (float)((float)d50));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (float)((float)d50));
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))) / x0) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (float)((float)d51));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (float)((float)d51));
L_1011ecab: ;
    E_1011ecab: ;
    if (arg6 != 0u)
    {
    E_1011ecc3: ;
        t55 = (uint32_t)((int32_t)arg6 >> 6u) & 3u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t55));
        t56 = (uint32_t)((int32_t)arg6 >> 2u) & 3u;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t56));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg6 & 3u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x50u));
        *out_ebx = ebx;
        (Cell_DrawQuadBlended(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t56, t55, (uint32_t)(uintptr_t)(self) + 0x50u, 1u, arg6 & 3u, (*out_ebx), (*out_edi), t56, (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    E_1011ece3: ;
    }
    else
    {
    E_1011ecb3: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du)) != 0u)
        {
    E_1011ece5: ;
            t52 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t52));
            t53 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2fu));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t53));
            t54 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t54));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x50u));
            *out_ebx = ebx;
            (Cell_DrawQuadBlended(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t53, t52, (uint32_t)(uintptr_t)(self) + 0x50u, 1u, t54, (*out_ebx), (*out_edi), t53, (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    E_1011ed01: ;
        }
        else
        {
            eax = (arg6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du));
    E_1011ecba: ;
            *out_ebx = ebx;
            { pnx_callee_eax = (*out_eax); (Cell_DrawWithDefaultBlend((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    E_1011ecc1: ;
        }
    }
L_1011ed05: ;
    E_1011ed05: ;
    eax = 0u;
    edi = (uint32_t)(uintptr_t)(self) + 0x64u;
L_1011ed0a: ;
    E_1011ed0a: ;
    t57 = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x30u));
    t58 = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi - 4u), (uint32_t)(t57));
    t59 = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x10u));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t58));
    xi_st32(XI_PTR(unsigned char *, edi + 4u), (uint32_t)(t59));
    if ((int32_t)(eax + 4u) < 16)
    {
        eax = eax + 4u;
        edi = edi + 0x1cu;
        goto L_1011ed0a;
    }
    E_1011ed29: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    t60 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t60));
    pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t60)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t60)), 0u, 4u, t60, 0u, 0xdu, 3u);
    E_1011ed41: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    t61 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t61));
    *out_eax = t61;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t62 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t63 = pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t61)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t61)), 0u, 4u, t61, 0u, 0xeu, 3u);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
L_1011ed59: ;
    E_1011ed59: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = xi_ld32(pnx_sp0 + (-76));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1011e9c1: ;
    E_1011e9c1: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x40u)) == 0u)
    {
    E_1011e9cc: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
    E_1011e9c8: ;
        eax = ecx;
    }
    E_1011e9cf: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t6));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, t6));
    pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, t7 + 0xf4u)), 0x12u, 0u, t6, 0u, 3u, t6, 0u, eax);
    t8 = (*out_edx);
    edx = t8;
    goto L_1011e9e4;
L_1011ed03: ;
    E_1011ed03: ;
    goto L_1011ed05;
    return 0u;
}
