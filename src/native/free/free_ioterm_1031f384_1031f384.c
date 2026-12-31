/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f384 */
#define XI_TYPED
#include "free_ioterm_1031f384_1031f384.h"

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
void free_ioterm_1031f384(void *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(&g_109f82e0);
L_1031f38c:;
    if ((*((uintptr_t *)esi)) != 0)
    {
        eax = *((uintptr_t *)esi);
        if ((uint32_t)eax >= (uint32_t)(eax + 0x480u))
        {
            eax = eax + 0x480u;
        }
        else
        {
            edi = eax;
            eax = eax + 0x480u;
            ebx = (uint32_t)edi + 0xcu;
        L_1031f3a0:;
            if (((uint32_t *)ebx)[-1] != 0u)
            {
                *out_edx = edx;
                *out_eax = XI_CALL_AT(0, (uintptr_t)g_103292f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((uint32_t *)ebx));
                t1 = (*out_ecx);
                t2 = (*out_edx);
                ecx = t1;
                edx = t2;
            }
            if (((uint32_t)edi + 0x24u) < (uint32_t)((*((uintptr_t *)esi)) + 0x480u))
            {
                eax = (*((uintptr_t *)esi)) + 0x480u;
                ebx = (uintptr_t)(((uint32_t *)ebx) + (9));
                edi = (uint32_t)edi + 0x24u;
                goto L_1031f3a0;
            }
            eax = (*((uintptr_t *)esi)) + 0x480u;
        }
        t3 = *((uintptr_t *)esi);
        *out_eax = ((uint32_t)fn_10312eed(-20, ecx, t3, 0u, ebx, edi, edx, (uintptr_t)((uintptr_t *)esi), 0u, out_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_edx);
        *((uintptr_t *)esi) = 0u;
        ecx = t3;
        edx = t4;
    }
    if ((uintptr_t)(((uintptr_t *)esi) + (1)) < (uintptr_t)(&g_109f83e0))
    {
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        goto L_1031f38c;
    }
    return;
}

#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ioterm_1031f384(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) free_ioterm_1031f384((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
