/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efb87.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_destroy_102efb87.h"
#include "D3DX_png_info_destroy_102f2146.h"
#include "D3DX_inflateEnd_102f6ffe.h"
#include "D3DX_png_free_102f766d.h"

void D3DX_png_read_destroy(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if (arg_0x8 == 0u)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        t1 = arg_0x8;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        *out_eax = in_eax;
        *out_edx = in_edx;
        t2 = D3DX_png_info_destroy(arg1, t1, (*out_edx), out_ecx);
        t3 = (*out_edx);
        eax = t2;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t3;
    }
    if (arg3 != 0u)
    {
        xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        t4 = D3DX_png_info_destroy(arg1, arg3, (*out_edx), out_ecx);
        t5 = (*out_edx);
        eax = t4;
        ecx = arg3;
        edx = t5;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x9cu));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    *out_eax = eax;
    t7 = D3DX_png_free(arg1, t6, (*out_eax), ecx, edx, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xdcu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    t11 = D3DX_png_free(arg1, t10, (*out_eax), t8, t9, (pnx_sp0_src - 0x64u), &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xd8u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
    t15 = D3DX_png_free(arg1, t14, (*out_eax), t12, t13, (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x174u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    t19 = D3DX_png_free(arg1, t18, (*out_eax), t16, t17, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x178u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    t23 = D3DX_png_free(arg1, t22, (*out_eax), t20, t21, (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x138u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
    t27 = D3DX_png_free(arg1, t26, (*out_eax), t24, t25, (pnx_sp0_src - 0x84u), &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, arg1 + 0x5du)) & 0x10u) == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    else
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        t30 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x104u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        *out_eax = eax;
        t31 = D3DX_png_free(arg1, t30, (*out_eax), ecx, edx, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx);
        t32 = (*out_edx);
        eax = t31;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t32;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1 + 0x5du)) & 0x20u) != 0u)
    {
        t33 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x15cu));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        *out_eax = eax;
        t34 = D3DX_png_free(arg1, t33, (*out_eax), ecx, edx, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx);
        t35 = (*out_edx);
        eax = t34;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t35;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x144u)) != 0u)
    {
        xi_st32(pnx_sp0 + (-84), (uint32_t)(8u));
        if ((int32_t)(1u << (8u - xi_ld32(XI_PTR(unsigned char *, arg1 + 0x12cu)) & 0x1fu)) <= 0)
        {
            ecx = 8u - xi_ld32(XI_PTR(unsigned char *, arg1 + 0x12cu));
            goto L_102efc58;
        }
        ecx = 8u - xi_ld32(XI_PTR(unsigned char *, arg1 + 0x12cu));
        esi = 1u << (8u - xi_ld32(XI_PTR(unsigned char *, arg1 + 0x12cu)) & 0x1fu);
        edi = 0u;
L_102efc42: ;
        t36 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x144u))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x144u));
        t37 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x144u));
        t38 = D3DX_png_free(arg1, t36, (*out_eax), ecx, edx, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx);
        t39 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)esi)
        {
            ecx = xi_ld32(pnx_sp0 + (-84));
            edx = t39;
            edi = edi + 1u;
            goto L_102efc42;
        }
        eax = t38;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t39;
L_102efc58: ;
        t40 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x144u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t40));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        D3DX_png_free(arg1, t40, (*out_eax), ecx, edx, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx);
        t41 = (*out_edx);
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t41;
    }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1 + 0x64u));
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); D3DX_inflateEnd(0u, XI_CAST(unsigned char *, ecx), arg1 + 0x64u, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x67u));
    t42 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
    t43 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u));
    esi = arg1;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t44 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    arg_0x8 = t42;
    edi = arg1;
    eax = 0u;
    ecx = 0x67u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10u));
    t45 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x44u), (uint32_t)(t44));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t46 = xi_ld32(pnx_sp0 + (-76));
    t47 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x40u), (uint32_t)(t43));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x48u), (uint32_t)(t45));
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = t46;
    *out_edi = t47;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t43;
    return;
}
