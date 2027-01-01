/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302dea */
#define XI_TYPED
#include "D3DX_start_pass_main_10302dea.h"

/* not converted yet: D3DX_make_funny_pointers */
#ifdef XI_JUDGE32
#include "D3DX_make_funny_pointers_103029bc.h"
#ifdef XI_STACK
#define D3DX_make_funny_pointers(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(D3DX_make_funny_pointers)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define D3DX_make_funny_pointers(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(D3DX_make_funny_pointers)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t D3DX_make_funny_pointers(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_make_funny_pointers(sp, ...) (D3DX_make_funny_pointers)(__VA_ARGS__)
#endif
uintptr_t D3DX_start_pass_main(void *self, struct o_10302dea_1 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_10302dea_v4 *esi;
    struct o_101f2bb0_v462 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 == 0u)
    {
        esi = arg1->f_180;
        if (arg1->f_19c->f_8 == 0u)
        {
            eax = (uintptr_t)arg1->f_19c;
            esi->f_4 = (uintptr_t)c_10302c57;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)arg1->f_19c;
            esi->f_4 = (uintptr_t)c_10302cbf;
            *out_edi = (uintptr_t)arg1;
            *out_eax = eax;
            *out_edx = in_edx;
            t4 = ((uint32_t)D3DX_make_funny_pointers(-16, 0x0u, (*out_eax), reg_ebx, reg_ecx, (*out_edi), (uint32_t)(*out_edx), reg_esi, (*out_edi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_esi));
            t5 = (uint32_t)(*out_edx);
            esi->f_40 = 0u;
            esi->f_44 = 0u;
            esi->f_4c = 0u;
            eax = t4;
            edx = t5;
        }
        esi->f_30 = (uint8_t)0u;
        esi->f_34 = 0u;
    }
    else
    {
        esi = arg1->f_180;
        if (arg2 == 2u)
        {
            esi->f_4 = (uintptr_t)c_10302dc7;
            eax = arg2 - 2u;
            edx = in_edx;
        }
        else
        {
            arg1->f_0->f_14 = 4u;
            *out_eax = (uintptr_t)arg1->f_0;
            *out_edx = in_edx;
            t1 = arg1->f_0;
            t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
            t3 = (uint32_t)(*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef D3DX_make_funny_pointers

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_main(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DX_start_pass_main((void *)(uintptr_t)(a0), (struct o_10302dea_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
