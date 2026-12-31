/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273c40 */
#define XI_TYPED
#include "chasmPreallocate_10273c40.h"
#include "Chasm_in_file_chasm_c_shared_step_10273db0.h"
#include "Chn_InitDefaults_wrapper_10273fc0.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t chasmPreallocate(struct o_10273c40_0 *self, uintptr_t count1, uintptr_t count2, uintptr_t ebp, uintptr_t ebx, uintptr_t ecx, uintptr_t edi, uintptr_t edx, uintptr_t in_df, uintptr_t in_esi, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    *out_esi = (uintptr_t)self;
    eax = self->f_0;
    if (((uint32_t)eax & 1u) == 0u)
    {
        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        return eax;
    }
    if (((uint32_t)eax & 2u) != 0u)
    {
        *out_eax = count2;
        *out_ecx = count1;
        *out_edx = (uint32_t)edx;
        *out_ebx = saved_ebx;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103b2678), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2678));
        edx = self->f_1c;
        eax = self->f_c;
        *out_eax = eax;
        *out_edx = edx;
        *out_esi = (uintptr_t)self;
        *out_eax = sq_debug_printf(-40, (uintptr_t)(&g_103b2648), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2648));
        eax = (*out_eax);
        edx = (*out_edx);
        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        return eax;
    }
    {
        uintptr_t edi = count1;
        uintptr_t ebx = 0u;
        *out_edi = edi;
        *out_ebx = ebx;
        if (((int32_t)edi) > ((int32_t)ebx))
        {
            uintptr_t ecx = ((uint32_t)edi + ((uint32_t)edi * 2u)) << 2;
            *out_ecx = ecx;
            *out_esi = (uintptr_t)self;
            eax = ((uint32_t)sqMemPoolAlloc(-36, 0x0u, 0xf2u, 1u, ecx, (uintptr_t)(&g_103b24f4), in_df, ebp, ebx, edi, in_esi, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            ebp = 0u;
            *out_ebp = ebp;
            *out_eax = (uint32_t)eax;
            *out_esi = (uintptr_t)self;
            self->f_10 = (uint32_t)eax;
            self->f_c = edi;
            self->f_8 = ebx;
            if (((int32_t)edi) > ((int32_t)ebx))
            {
                edi = 0u;
                *out_edi = (uint32_t)edi;
                *out_ebp = ebp;
                *out_ebx = ebx;
                *out_esi = (uintptr_t)self;
                do
                {
                    edx = self->f_10 + ((uint32_t)edi);
                    *out_edx = (uintptr_t)((struct o_10023290_v29 *)edx);
                    *out_eax = eax;
                    *out_eax = Chasm_in_file_chasm_c_shared_step((struct o_1000d950_0 *)((struct o_10023290_v29 *)edx), out_ecx);
                    eax = self->f_c;
                    ++ebp;
                    edi = (uint32_t)edi + (0xcu);
                    *out_eax = eax;
                    *out_ebp = ebp;
                    *out_edi = (uint32_t)edi;
                    *out_ebx = ebx;
                    *out_esi = (uintptr_t)self;
                }
                while (((int32_t)ebp) < ((int32_t)eax));
            }
        }
        edi = count2;
        *out_edi = edi;
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_eax = eax;
        *out_esi = (uintptr_t)self;
        if (((int32_t)edi) > ((int32_t)ebx))
        {
            eax = (uint32_t)edi + ((uint32_t)edi * 2u);
            eax = ((uint32_t)eax) + (((uint32_t)eax) * 8u);
            eax = (uint32_t)eax << (3);
            *out_eax = eax;
            *out_esi = (uintptr_t)self;
            eax = ((uint32_t)sqMemPoolAlloc(-32, 0x0u, 0xfdu, 1u, eax, (uintptr_t)(&g_103b24f4), in_df, ebp, ebx, edi, in_esi, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            *out_eax = (uint32_t)eax;
            *out_esi = (uintptr_t)self;
            self->f_20 = (uint32_t)eax;
            self->f_1c = edi;
            self->f_18 = ebx;
            if (((int32_t)edi) > ((int32_t)ebx))
            {
                edi = 0u;
                *out_edi = (uint32_t)edi;
                *out_ebx = ebx;
                *out_ebp = ebp;
                *out_eax = (uint32_t)eax;
                *out_esi = (uintptr_t)self;
                do
                {
                    uintptr_t ecx = self->f_20 + ((uint32_t)edi);
                    *out_ecx = (uintptr_t)((struct o_10273c40_v115 *)ecx);
                    *out_eax = eax;
                    *out_esi = (uintptr_t)self;
                    *out_eax = (Chn_InitDefaults_wrapper((void *)((struct o_10273c40_v115 *)(*out_ecx)), (struct o_10273fc0_1 *)((struct o_10273c40_v115 *)ecx), edx, out_eax, out_ecx, out_edx), (*out_eax));
                    eax = self->f_1c;
                    ++ebx;
                    edi = (uint32_t)edi + (0xd8u);
                    *out_eax = eax;
                    *out_ebx = ebx;
                    *out_edi = (uint32_t)edi;
                    *out_ebp = ebp;
                    *out_esi = (uintptr_t)self;
                }
                while (((int32_t)ebx) < ((int32_t)eax));
            }
        }
        eax = (*out_eax);
        edx = (*out_edx);
    }
    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef sqMemPoolAlloc
#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define chasmPreallocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) chasmPreallocate((struct o_10273c40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
