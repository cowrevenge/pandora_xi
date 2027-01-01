/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef3b4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_init_102ef3b4.h"
#include "D3DX_inflateInit__102f7121.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_set_read_fn_102f1fb7.h"

uint32_t D3DX_png_read_init(uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_54;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x67u));
    esi = arg1;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10u));
    edi = arg1;
    eax = 0u;
    ecx = 0x67u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xa0u), (uint32_t)(0x2000u));
    *out_eax = 0x2000u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = D3DX_png_malloc(arg1, 0x2000u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x38u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x9cu), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10347f48u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1 + 0x64u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x84u), (uint32_t)(0x102f2089u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x88u), (uint32_t)(0x102f20dcu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x8cu), (uint32_t)(arg1));
    *out_eax = arg1 + 0x64u;
    { xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-84), (uint32_t)(0x2000u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_ecx = t2; *out_edx = t3; t4 = (D3DX_inflateInit_(arg1 + 0x64u, 0x10347f48u, 0x38u, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0xfffffffau)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_102ef443;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax == 0xfffffffcu) goto L_102ef43c;
    if (eax == 0xfffffffeu) goto L_102ef43c;
    if (eax == 0u) goto L_102ef450;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10347f34u));
    loc_54 = 0x10347f34u;
L_102ef448: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    *out_esi = esi;
    { pnx_callee_eax = (*out_eax); (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), arg1, 0u, edx, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t7 = (*out_edx);
    ecx = xi_ld32(pnx_sp0 + (-84));
    edx = t7;
L_102ef450: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x9cu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x70u), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x74u), (uint32_t)(t9));
    *out_eax = t9;
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t10 = (D3DX_png_set_read_fn(XI_CAST(uint32_t *, arg1), 0u, 0u, (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
L_102ef43c: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10347f98u));
    loc_54 = 0x10347f98u;
    goto L_102ef448;
L_102ef443: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10347f88u));
    loc_54 = 0x10347f88u;
    goto L_102ef448;
    return 0u;
}
