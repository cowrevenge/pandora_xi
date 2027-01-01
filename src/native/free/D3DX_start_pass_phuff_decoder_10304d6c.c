/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10304d6c */
#define XI_TYPED
#include "D3DX_start_pass_phuff_decoder_10304d6c.h"

/* not converted yet: D3DX_jpeg_make_d_derived_tbl */
#ifdef XI_JUDGE32
#include "D3DX_jpeg_make_d_derived_tbl_10303b89.h"
#ifdef XI_STACK
#define D3DX_jpeg_make_d_derived_tbl(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (D3DX_jpeg_make_d_derived_tbl)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define D3DX_jpeg_make_d_derived_tbl(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (D3DX_jpeg_make_d_derived_tbl)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void D3DX_jpeg_make_d_derived_tbl(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_jpeg_make_d_derived_tbl(sp, ...) (D3DX_jpeg_make_d_derived_tbl)(__VA_ARGS__)
#endif
uint32_t D3DX_start_pass_phuff_decoder(uint32_t pnx_entry, void *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10304d6c_12 *machine_ebx, uintptr_t machine_edi, struct o_10304d6c_14 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10001e70_v187 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n18930 ***)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10304d6c_v314 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10001e70_v187 *l_14;
    struct o_n18930 **l_10;
    struct o_10304d6c_v314 *l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_10304d6c_v372 *t10;
    uint32_t t11;
    struct o_10304d6c_v372 *t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_1005e160_0 **t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_10304d6c_v314 *t2;
    uint32_t t20;
    struct o_1005e160_0 **t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304daf;
        case 2:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304db6;
        case 3:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304db8;
        case 4:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304dba;
        case 5:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304dc4;
        case 6:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304dcd;
        case 7:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304dcf;
        case 8:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304dd8;
        case 9:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304dda;
        case 10:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304dde;
        case 11:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e19;
        case 12:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e28;
        case 13:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e31;
        case 14:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e4d;
        case 15:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e51;
        case 16:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e71;
        case 17:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e79;
        case 18:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e80;
        case 19:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e82;
        case 20:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304e8a;
        case 21:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304eaa;
        case 22:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304eb4;
        case 23:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304ebc;
        case 24:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304ed4;
        case 25:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304ed7;
        case 26:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304edf;
        case 27:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304ee5;
        case 28:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304eee;
        case 29:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304ef7;
        case 30:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304efd;
        case 31:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f06;
        case 32:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f0d;
        case 33:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f1c;
        case 34:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f2b;
        case 35:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f36;
        case 36:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f42;
        case 37:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f49;
        case 38:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f4e;
        case 39:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f58;
        case 40:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f6c;
        case 41:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f83;
        case 42:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f8a;
        case 43:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f8f;
        case 44:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304f99;
        case 45:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304fad;
        case 46:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304fcd;
        case 47:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304fd5;
        case 48:
            eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10304ff4;
        default:
            break;
    }
    t1 = ((struct o_10304d6c_16 *)arg_0x4)->f_168;
    t2 = ((struct o_10304d6c_16 *)arg_0x4)->f_194;
    t3 = arg_0x4;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)(t1 == 0))) << 24);
    if (((uint8_t)((uint32_t)arg_0x4 >> 24)) == 0u)
    {
        eax = t1;
        ebx = (uintptr_t)t2;
        esi = t3;
        loc_c = (uintptr_t)t2;
        if (((int32_t)eax) > ((int32_t)((struct o_10304d6c_16 *)esi)->f_16c))
        {
            ecx = ((struct o_10304d6c_16 *)esi)->f_16c;
            goto L_10304dad;
        }
        ecx = ((struct o_10304d6c_16 *)esi)->f_16c;
        if (((int32_t)ecx) < 64)
        {
            edx = in_edx & 0xffffff00u;
            goto L_10304daf;
        }
    L_10304dad:;
        edx = (in_edx & 0xffffff00u) | 1u;
    L_10304daf:;
    E_10304daf:;
        zf = ((struct o_10304332_v144 *)esi)->f_120 == 1u;
    }
    else
    {
        ebx = (uintptr_t)t2;
        esi = t3;
        loc_c = (uintptr_t)t2;
        ecx = (uintptr_t)self;
        edx = in_edx & 0xffffff00u;
        zf = ((struct o_10304d6c_16 *)esi)->f_16c == 0;
    }
E_10304db6:;
    if (!zf)
    {
    E_10304db8:;
        edx = (edx & 0xffffff00u) | 1u;
    }
E_10304dba:;
    if (((struct o_10304d6c_v330 *)esi)->f_170 != 0u)
    {
        eax = ((struct o_10304d6c_v330 *)esi)->f_170;
    E_10304dc4:;
        if (((struct o_10304d6c_v332 *)esi)->f_174 != ((uint32_t)eax - 1u))
        {
        E_10304dcd:;
            edx = (edx & 0xffffff00u) | 1u;
        }
    }
E_10304dcf:;
    if (((int32_t)((struct o_10304d6c_v335 *)esi)->f_174) > 13)
    {
    E_10304dd8:;
        edx = (edx & 0xffffff00u) | 1u;
    }
E_10304dda:;
    if (((uint8_t)edx) != 0u)
    {
    E_10304dde:;
        ((struct o_10304d6c_v338 *)esi)->f_0->f_14 = 0xeu;
        t4 = ((struct o_10304d6c_v338 *)esi)->f_168;
        ((struct o_10304d6c_v338 *)esi)->f_0->f_18 = t4;
        t5 = (uint32_t)((struct o_10304d6c_v338 *)esi)->f_16c;
        ((struct o_10304d6c_v338 *)esi)->f_0->f_1c = t5;
        t6 = ((struct o_10304d6c_v338 *)esi)->f_170;
        ((struct o_10304d6c_v338 *)esi)->f_0->f_20 = t6;
        t7 = ((struct o_10304d6c_v338 *)esi)->f_174;
        ((struct o_10304d6c_v338 *)esi)->f_0->f_24 = t7;
        *out_edx = edx;
        XI_CALL_AT(-40, (uintptr_t)((struct o_10304d6c_v338 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 0u);
        t8 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)((struct o_10304d6c_v338 *)esi);
        edx = t8;
    }
E_10304e19:;
    if (((int32_t)((struct o_10304332_v144 *)esi)->f_120) > 0)
    {
    E_10304e28:;
        loc_8 = 0u;
        loc_10 = (uint32_t)esi + 0x124u;
    L_10304e31:;
    E_10304e31:;
        t9 = (*((struct o_n18930 **)loc_10))->f_4;
        if (((uint8_t)((uint32_t)arg_0x4 >> 24)) != 0u)
        {
            eax = t9;
            ebx = (t9 * 0x100u) + ((struct o_10304d6c_v363 *)esi)->f_8c;
            loc_14 = t9;
        }
        else
        {
            eax = t9;
            ebx = (t9 * 0x100u) + ((struct o_10304d6c_v363 *)esi)->f_8c;
            loc_14 = t9;
        E_10304e4d:;
            if (((int32_t)(*((uint32_t *)ebx))) < 0)
            {
            E_10304e51:;
                ((struct o_10304d6c_v363 *)esi)->f_0->f_14 = 0x6fu;
                t10 = ((struct o_10304d6c_v363 *)esi)->f_0;
                t10->f_18 = eax;
                ((struct o_10304d6c_v363 *)esi)->f_0->f_1c = 0u;
                *out_edx = edx;
                XI_CALL_AT(-44, (uintptr_t)((struct o_10304d6c_v363 *)esi)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 0u);
                t11 = (uint32_t)(*out_edx);
                eax = loc_14;
                ecx = 0xffffffffu;
                edx = t11;
            }
        }
    E_10304e71:;
        edi = ((struct o_10304d6c_v363 *)esi)->f_168;
    L_10304eb4:;
    E_10304eb4:;
        if (((int32_t)edi) <= ((int32_t)((struct o_10304d6c_v363 *)esi)->f_16c))
        {
            goto L_10304e79;
        }
    E_10304ebc:;
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_10304d6c_v363 *)esi)->f_120))
        {
            loc_8 = loc_8 + 1u;
            loc_10 = (uint32_t)loc_10 + 4u;
            goto L_10304e31;
        }
    E_10304ed4:;
        ebx = (uintptr_t)((struct o_10304d6c_12 *)loc_c);
    }
E_10304ed7:;
    if (((struct o_10304d6c_v330 *)esi)->f_170 != 0u)
    {
    E_10304ef7:;
        if (((uint8_t)((uint32_t)arg_0x4 >> 24)) == 0u)
        {
        E_10304f06:;
            ((struct o_100720b0_v34 *)ebx)->f_4 = (uintptr_t)c_103049fe;
        }
        else
        {
        E_10304efd:;
            ((struct o_100720b0_v34 *)ebx)->f_4 = (uintptr_t)c_1030491c;
        }
    }
    else
    {
    E_10304edf:;
        if (((uint8_t)((uint32_t)arg_0x4 >> 24)) == 0u)
        {
        E_10304eee:;
            ((struct o_100720b0_v34 *)ebx)->f_4 = (uintptr_t)c_103046f3;
        }
        else
        {
        E_10304ee5:;
            ((struct o_100720b0_v34 *)ebx)->f_4 = (uintptr_t)c_103044f6;
        }
    }
E_10304f0d:;
    if (((int32_t)((struct o_10304332_v144 *)esi)->f_120) > 0)
    {
    E_10304f1c:;
        loc_8 = 0u;
        loc_10 = (uint32_t)esi + 0x124u;
        loc_14 = (uint32_t)ebx + 0x24u;
    L_10304f2b:;
    E_10304f2b:;
        if (((uint8_t)((uint32_t)arg_0x4 >> 24)) == 0u)
        {
            eax = (uintptr_t)(*((struct o_101ee7b0_8 **)loc_10));
            goto L_10304f83;
        }
        eax = (uintptr_t)(*((struct o_101ee7b0_8 **)loc_10));
    E_10304f36:;
        if (((struct o_10304d6c_v402 *)esi)->f_170 != 0u)
        {
            goto L_10304fd5;
        }
    E_10304f42:;
        if (((int32_t)((struct o_10056ef0_0 *)eax)->f_14) < 0)
        {
            edi = ((struct o_10056ef0_0 *)eax)->f_14;
            goto L_10304f58;
        }
        edi = ((struct o_10056ef0_0 *)eax)->f_14;
    E_10304f49:;
        if (((int32_t)edi) >= 4)
        {
            goto L_10304f58;
        }
    E_10304f4e:;
        if (((struct o_10304d6c_v402 *)esi)->a_a0[(int32_t)((uint32_t)edi)] != 0u)
        {
            goto L_10304f6c;
        }
    L_10304f58:;
    E_10304f58:;
        ((struct o_10304d6c_v402 *)esi)->f_0->f_14 = 0x31u;
        ((struct o_10304d6c_v402 *)esi)->f_0->f_18 = edi;
        *out_edx = edx;
        XI_CALL_AT(-40, (uintptr_t)((struct o_10304d6c_v402 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t15 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)((struct o_10304d6c_v402 *)esi);
        edx = t15;
    L_10304f6c:;
    E_10304f6c:;
        t16 = &((struct o_10304d6c_v419 *)loc_c)->a_38[(int32_t)((uint32_t)edi)];
        t17 = ((struct o_10304d6c_v402 *)esi)->a_a0[(int32_t)((uint32_t)edi)];
        *out_ecx = ecx;
        {
            l_24.f_0 = in_edi;
            l_20.f_0 = in_esi;
            pnx_callee_eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
            *out_edx = edx;
            (D3DX_jpeg_make_d_derived_tbl(-52, 0x0u, (uintptr_t)((struct o_10304d6c_v402 *)esi), t17, 0u, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), (uintptr_t)t16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t18 = (uint32_t)(*out_ecx);
        t19 = (uint32_t)(*out_edx);
        ecx = t18;
        edx = t19;
    L_10304fcd:;
    E_10304fcd:;
        ebx = (uintptr_t)((struct o_10304d6c_v419 *)loc_c);
    L_10304fd5:;
    E_10304fd5:;
        *((uint32_t *)loc_14) = 0u;
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_10304d6c_v402 *)esi)->f_120_4))
        {
            loc_8 = loc_8 + 1u;
            loc_10 = (uint32_t)loc_10 + 4u;
            loc_14 = (uintptr_t)(((uint32_t *)loc_14) + (1));
            goto L_10304f2b;
        }
    }
E_10304ff4:;
    ((struct o_10304d6c_v461 *)ebx)->f_18 = (uint8_t)0u;
    ((struct o_10304d6c_v461 *)ebx)->f_14 = 0u;
    ((struct o_10304d6c_v461 *)ebx)->f_10 = 0u;
    ((struct o_10304d6c_v461 *)ebx)->f_20 = 0u;
    t25 = ((struct o_10304332_v273 *)esi)->f_fc;
    ((struct o_10304d6c_v461 *)ebx)->f_34 = t25;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return t25;
L_10304e79:;
E_10304e79:;
    if (((int32_t)((uint32_t *)ebx)[(int32_t)((uint32_t)edi)]) >= 0)
    {
        ecx = ((uint32_t *)ebx)[(int32_t)((uint32_t)edi)];
    }
    else
    {
    E_10304e80:;
        ecx = 0u;
    }
E_10304e82:;
    if (((struct o_10304d6c_v363 *)esi)->f_170 != ((uint32_t)ecx))
    {
    E_10304e8a:;
        ((struct o_10304d6c_v363 *)esi)->f_0->f_14 = 0x6fu;
        t12 = ((struct o_10304d6c_v363 *)esi)->f_0;
        t12->f_18 = eax;
        ((struct o_10304d6c_v363 *)esi)->f_0->f_1c = (uint32_t)edi;
        *out_edx = edx;
        XI_CALL_AT(-44, (uintptr_t)((struct o_10304d6c_v363 *)esi)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 0u);
        t13 = (uint32_t)(*out_edx);
        eax = loc_14;
        edx = t13;
    }
E_10304eaa:;
    t14 = ((struct o_10304d6c_v363 *)esi)->f_174;
    ((uint32_t *)ebx)[(int32_t)((uint32_t)edi)] = t14;
    ecx = t14;
    edi = (uint32_t)edi + 1u;
    goto L_10304eb4;
L_10304f83:;
E_10304f83:;
    if (((int32_t)((struct o_101ee7b0_v388 *)eax)->f_18) < 0)
    {
        edi = ((struct o_101ee7b0_v388 *)eax)->f_18;
        goto L_10304f99;
    }
    edi = ((struct o_101ee7b0_v388 *)eax)->f_18;
E_10304f8a:;
    if (((int32_t)edi) >= 4)
    {
        goto L_10304f99;
    }
E_10304f8f:;
    if (((struct o_10304d6c_v402 *)esi)->a_b0_4[(int32_t)((uint32_t)edi)] != 0u)
    {
        goto L_10304fad;
    }
L_10304f99:;
E_10304f99:;
    ((struct o_10304d6c_v402 *)esi)->f_0->f_14 = 0x31u;
    ((struct o_10304d6c_v402 *)esi)->f_0->f_18 = edi;
    *out_edx = edx;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10304d6c_v402 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t20 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)((struct o_10304d6c_v402 *)esi);
    edx = t20;
L_10304fad:;
E_10304fad:;
    t21 = &((struct o_10304d6c_v419 *)loc_c)->a_38[(int32_t)((uint32_t)edi)];
    t22 = ((struct o_10304d6c_v402 *)esi)->a_b0_4[(int32_t)((uint32_t)edi)];
    *out_ecx = ecx;
    {
        l_24.f_0 = in_edi;
        l_20.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_101ee7b0_8 *)(*out_eax));
        *out_edx = edx;
        (D3DX_jpeg_make_d_derived_tbl(-52, 0x0u, (uintptr_t)((struct o_10304d6c_v402 *)esi), t22, 0u, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), (uintptr_t)t21, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    ((struct o_10304d6c_v419 *)loc_c)->f_48 = (uintptr_t)(*t21);
    ecx = t23;
    edx = t24;
    goto L_10304fcd;
    return 0u;
}

#undef D3DX_jpeg_make_d_derived_tbl
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_phuff_decoder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a15) D3DX_start_pass_phuff_decoder(((a0) == 0x10304dafu ? 1u : (a0) == 0x10304db6u ? 2u : (a0) == 0x10304db8u ? 3u : (a0) == 0x10304dbau ? 4u : (a0) == 0x10304dc4u ? 5u : (a0) == 0x10304dcdu ? 6u : (a0) == 0x10304dcfu ? 7u : (a0) == 0x10304dd8u ? 8u : (a0) == 0x10304ddau ? 9u : (a0) == 0x10304ddeu ? 10u : (a0) == 0x10304e19u ? 11u : (a0) == 0x10304e28u ? 12u : (a0) == 0x10304e31u ? 13u : (a0) == 0x10304e4du ? 14u : (a0) == 0x10304e51u ? 15u : (a0) == 0x10304e71u ? 16u : (a0) == 0x10304e79u ? 17u : (a0) == 0x10304e80u ? 18u : (a0) == 0x10304e82u ? 19u : (a0) == 0x10304e8au ? 20u : (a0) == 0x10304eaau ? 21u : (a0) == 0x10304eb4u ? 22u : (a0) == 0x10304ebcu ? 23u : (a0) == 0x10304ed4u ? 24u : (a0) == 0x10304ed7u ? 25u : (a0) == 0x10304edfu ? 26u : (a0) == 0x10304ee5u ? 27u : (a0) == 0x10304eeeu ? 28u : (a0) == 0x10304ef7u ? 29u : (a0) == 0x10304efdu ? 30u : (a0) == 0x10304f06u ? 31u : (a0) == 0x10304f0du ? 32u : (a0) == 0x10304f1cu ? 33u : (a0) == 0x10304f2bu ? 34u : (a0) == 0x10304f36u ? 35u : (a0) == 0x10304f42u ? 36u : (a0) == 0x10304f49u ? 37u : (a0) == 0x10304f4eu ? 38u : (a0) == 0x10304f58u ? 39u : (a0) == 0x10304f6cu ? 40u : (a0) == 0x10304f83u ? 41u : (a0) == 0x10304f8au ? 42u : (a0) == 0x10304f8fu ? 43u : (a0) == 0x10304f99u ? 44u : (a0) == 0x10304fadu ? 45u : (a0) == 0x10304fcdu ? 46u : (a0) == 0x10304fd5u ? 47u : (a0) == 0x10304ff4u ? 48u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (struct o_10304d6c_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_10304d6c_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
