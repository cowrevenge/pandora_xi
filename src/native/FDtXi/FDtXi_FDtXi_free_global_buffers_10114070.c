/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114070 */
#define XI_TYPED
#include "FDtXi_FDtXi_free_global_buffers_10114070.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
void FDtXi_FDtXi_free_global_buffers(struct o_10114070_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100037d0_3 **esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    if ((uintptr_t)self == *((uintptr_t *)&g_104e1958.a_0[0].p_214))
    {
        *((uintptr_t *)&g_104e1958.a_0[0].p_214) = 0u;
    }
    *out_eax = XI_CALL_AT(0, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)self->f_0);
    esi = &self->a_110[0];
    edi = 0x10u;
L_1011409b:;
    if (esi[-4] == 0)
    {
        esi = esi + (-4);
    }
    else
    {
        eax = (uintptr_t)esi[-4];
        esi = esi + (-4);
        t1 = ((struct o_100037d0_3 *)eax)->f_0 - 1u;
        t2 = ((struct o_100037d0_3 *)eax)->f_0;
        ((struct o_100037d0_3 *)eax)->f_0 = t1;
        if (t2 < 2u)
        {
            ecx = t2;
            edx = t1;
            if ((*esi)->f_4 == 0u)
            {
                eax = (*esi)->f_4;
            }
            else
            {
                eax = (*esi)->f_4;
                *out_eax = eax;
                t3 = ((uint32_t)fn_10312eed(-24, ecx, eax, 0u, 0u, edi, edx, (uintptr_t)esi, 0u, out_eax, &pnx_callee_ecx, out_edx));
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
            *out_eax = (XI_AT(-8) operator_delete((uintptr_t)(*esi), out_eax, &pnx_callee_ecx));
        }
        *esi = 0;
    }
    if (edi != 1u)
    {
        edi = (uint32_t)edi - 1u;
        goto L_1011409b;
    }
    return;
}

#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_FDtXi_free_global_buffers(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FDtXi_FDtXi_free_global_buffers((struct o_10114070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
