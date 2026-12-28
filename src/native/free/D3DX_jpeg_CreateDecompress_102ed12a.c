/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed12a */
#define XI_TYPED
#include "D3DX_jpeg_CreateDecompress_102ed12a.h"
#include "D3DX_jinit_memory_mgr_102f6839.h"

/* not converted yet: D3DX_jinit_marker_reader */
#ifdef XI_JUDGE32
#include "D3DX_jinit_marker_reader_102eefa4.h"
#ifdef XI_STACK
#define D3DX_jinit_marker_reader(sp, a0, a1, a3, a4) (D3DX_jinit_marker_reader)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define D3DX_jinit_marker_reader(sp, a0, a1, a3, a4) (D3DX_jinit_marker_reader)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void D3DX_jinit_marker_reader(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define D3DX_jinit_marker_reader(sp, ...) (D3DX_jinit_marker_reader)(__VA_ARGS__)
#endif
/* not converted yet: D3DX_jinit_input_controller */
#ifdef XI_JUDGE32
#include "D3DX_jinit_input_controller_102f5e83.h"
#ifdef XI_STACK
#define D3DX_jinit_input_controller(sp, a0, a1, a2, a4, a5) (D3DX_jinit_input_controller)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define D3DX_jinit_input_controller(sp, a0, a1, a2, a4, a5) (D3DX_jinit_input_controller)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void D3DX_jinit_input_controller(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define D3DX_jinit_input_controller(sp, ...) (D3DX_jinit_input_controller)(__VA_ARGS__)
#endif
void D3DX_jpeg_CreateDecompress(struct o_102ed12a_0 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = (uint32_t)(*out_edx);
    struct o_102ed12a_t3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_102ed12a_t3 *t2;
    struct o_102ed12a_t3 *t3;
    struct o_102ed12a_t3 *t4;
    uint32_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    arg1->f_4 = 0;
    if (arg2 != 0x3du)
    {
        arg1->f_0->f_14 = 0xau;
        t1 = arg1->f_0;
        t1->f_18 = 0x3du;
        t2 = arg1->f_0;
        t2->f_1c = arg2;
        *out_eax = XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)arg1);
    }
    if (arg3 != 0x1a8u)
    {
        arg1->f_0->f_14 = 0x13u;
        t3 = arg1->f_0;
        t3->f_18 = 0x1a8u;
        arg1->f_0->f_1c = arg3;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg3, (uintptr_t)arg1);
    }
    t4 = arg1->f_0;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0x6au;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg1->f_0 = t4;
    arg1->f_c = (uint8_t)1u;
    *out_edx = (uintptr_t)t4;
    *out_eax = (XI_AT(-16) D3DX_jinit_memory_mgr(((void *)(*out_ecx)), (struct o_102f6839_1 *)arg1, (uint32_t)edx, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    arg1->f_8 = 0u;
    arg1->f_14 = 0u;
    edi = (uintptr_t)(&arg1->p_90);
    eax = 0u;
    *((uint32_t *)edi) = (uint32_t)eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = (uint32_t)eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = (uint32_t)eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = (uint32_t)eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    eax = (uintptr_t)(&arg1->p_b0);
    ecx = 4u;
    edx = t5;
L_102ed1b4:;
    ((uint32_t *)eax)[-4] = 0u;
    *((uint32_t *)eax) = 0u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_102ed1b4;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    ecx = ((uint32_t)ecx) - 1u;
    *out_eax = eax;
    t6 = (D3DX_jinit_marker_reader(-28, ecx, (uintptr_t)arg1, out_eax, out_edx), (*out_eax));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    t9 = (D3DX_jinit_input_controller(-16, (uintptr_t)t7, (uintptr_t)arg1, t8, out_eax, out_edx), (*out_eax));
    t10 = (*out_edx);
    if (g_103ce448 != 2u)
    {
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        t11 = XI_CALL_AT(-4, (uintptr_t)c_102f5979, 0x2u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t12 = (*out_edx);
        g_103ce448 = (uint8_t)((uint8_t)t11);
        edx = t12;
    }
    arg1->f_10 = 0xc8u;
    *out_edx = edx;
    return;
}

#undef D3DX_jinit_marker_reader
#undef D3DX_jinit_input_controller

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_CreateDecompress(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) D3DX_jpeg_CreateDecompress((struct o_102ed12a_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
