/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6193 */
#define XI_TYPED
#include "D3DX_request_virt_sarray_102f6193.h"

/* not converted yet: D3DX_alloc_small */
#ifdef XI_JUDGE32
#include "D3DX_alloc_small_102f5ed9.h"
#ifdef XI_STACK
#define D3DX_alloc_small(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(D3DX_alloc_small)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define D3DX_alloc_small(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(D3DX_alloc_small)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t D3DX_alloc_small(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_alloc_small(sp, ...) (D3DX_alloc_small)(__VA_ARGS__)
#endif
uintptr_t D3DX_request_virt_sarray(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_102f6193_4 *arg1, uintptr_t arg2, uint32_t arg3, struct o_102f5ed9_13 *in_eax, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102f5ed9_13 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102ed879_v155 *t1;
    struct o_102f5ed9_13 *t2;
    uint32_t t3;
    struct o_102f6193_v34 *t4;
    uint32_t t5;
    uintptr_t t6;
    if (arg2 == 1u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)arg1->f_4;
    }
    else
    {
        esi = (uintptr_t)arg1->f_4;
        arg1->f_0->f_14 = 0xcu;
        arg1->f_0->f_18 = arg2;
        *out_eax = (uintptr_t)arg1->f_0;
        *out_edx = in_edx;
        t1 = arg1->f_0;
        t2 = (struct o_102f5ed9_13 *)((struct o_102f5ed9_13 *)(XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1)));
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = (uintptr_t)arg1;
        edx = t3;
    }
    *out_eax = (uintptr_t)eax;
    t4 = ((struct o_102f6193_v34 *)D3DX_alloc_small(-32, 0x0u, ecx, (uintptr_t)arg1, arg2, 0x78u, edx, (uintptr_t)((struct o_102f6193_v21 *)esi), in_ebx, in_edi, (uintptr_t)((struct o_102f6193_v21 *)esi), arg2, 0x78u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (uint32_t)(*out_edx);
    t4->f_0 = 0u;
    t4->f_4 = arg5;
    t4->f_8 = arg4;
    t4->f_c = arg6;
    t4->f_22 = (uint8_t)0u;
    t4->f_20 = (uint8_t)((uint8_t)arg3);
    t6 = ((struct o_102f6193_v21 *)esi)->f_40;
    t4->f_24 = t6;
    ((struct o_102f6193_v21 *)esi)->f_40 = (uintptr_t)t4;
    *out_edx = t5;
    return (uintptr_t)t4;
}

#undef D3DX_alloc_small

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_request_virt_sarray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) D3DX_request_virt_sarray((void *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_102f6193_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_102f5ed9_13 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
