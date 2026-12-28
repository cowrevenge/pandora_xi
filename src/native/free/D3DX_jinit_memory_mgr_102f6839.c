/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6839 */
#define XI_TYPED
#include "D3DX_jinit_memory_mgr_102f6839.h"
#include "D3DX_jpeg_mem_init_10302910.h"
#include "D3DX_jpeg_mem_term_10302913.h"

/* not converted yet: D3DX_jpeg_get_small */
#ifdef XI_JUDGE32
#include "D3DX_jpeg_get_small_103028cb.h"
#ifdef XI_STACK
#define D3DX_jpeg_get_small(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(D3DX_jpeg_get_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define D3DX_jpeg_get_small(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(D3DX_jpeg_get_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t D3DX_jpeg_get_small(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define D3DX_jpeg_get_small(sp, ...) (D3DX_jpeg_get_small)(__VA_ARGS__)
#endif
uintptr_t D3DX_jinit_memory_mgr(void *self, struct o_102f6839_1 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx = (*out_ecx);
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_102f6839_v13 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    arg1->f_4 = 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (D3DX_jpeg_mem_init(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = ((struct o_102f6839_v13 *)D3DX_jpeg_get_small(-12, (uintptr_t)arg1, 0x50u, ecx, out_ecx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        edi = t1;
        ((struct o_102f6839_v13 *)eax)->f_0 = (uintptr_t)c_102f5ed9;
        ((struct o_102f6839_v13 *)eax)->f_4 = (uintptr_t)c_102f5fd5;
        ((struct o_102f6839_v13 *)eax)->f_8 = (uintptr_t)c_102f6063;
        ((struct o_102f6839_v13 *)eax)->f_c = (uintptr_t)c_102f60f5;
        ((struct o_102f6839_v13 *)eax)->f_10 = (uintptr_t)c_102f6193;
        ((struct o_102f6839_v13 *)eax)->f_14 = (uintptr_t)c_102f61f4;
        ((struct o_102f6839_v13 *)eax)->f_18 = (uintptr_t)c_102f6255;
        ((struct o_102f6839_v13 *)eax)->f_1c = (uintptr_t)c_102f64e7;
        ((struct o_102f6839_v13 *)eax)->f_20 = (uintptr_t)c_102f6605;
        ((struct o_102f6839_v13 *)eax)->f_24 = (uintptr_t)c_102f6728;
        ((struct o_102f6839_v13 *)eax)->f_28 = (uintptr_t)c_102f6809;
        ((struct o_102f6839_v13 *)eax)->f_2c = edi;
        ecx = (uintptr_t)(&((struct o_102f6839_v13 *)eax)->p_3c);
        edx = 2u;
    L_102f68ce:;
        ((uint32_t *)ecx)[-2] = 0u;
        *((uint32_t *)ecx) = 0u;
        if (edx != 1u)
        {
            ecx = (uintptr_t)(((uint32_t *)ecx) + (-1));
            edx = edx - 1u;
            goto L_102f68ce;
        }
        edx = edx - 1u;
        ((struct o_102f6839_v13 *)eax)->f_40 = 0u;
        ((struct o_102f6839_v13 *)eax)->f_44 = 0u;
        ((struct o_102f6839_v13 *)eax)->f_48 = 0x50u;
        arg1->f_4 = (uintptr_t)((struct o_102f6839_v13 *)eax);
    }
    else
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        (D3DX_jpeg_mem_term(), 0u);
        t7 = (uint32_t)(*out_ecx);
        t8 = (uint32_t)(*out_edx);
        arg1->f_0->f_14 = 0x35u;
        arg1->f_0->f_18 = 0u;
        *out_edx = t8;
        XI_CALL_AT(-16, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)arg1);
        t9 = (uint32_t)(*out_edx);
        edx = t9;
    }
    *out_edx = edx;
    return eax;
}

#undef D3DX_jpeg_get_small

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_memory_mgr(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_jinit_memory_mgr((void *)(uintptr_t)(a0), (struct o_102f6839_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
