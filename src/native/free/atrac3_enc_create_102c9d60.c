/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9d60 */
#define XI_TYPED
#include "atrac3_enc_create_102c9d60.h"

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
uint32_t atrac3_enc_create(void *self, uintptr_t *arg1, uint32_t in_eax, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102c9d60_v6 *esi;
    struct o_102c9d60_v6 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (struct o_102c9d60_v6 *)((struct o_102c9d60_v6 *)(XI_CALL_AT(0, (uintptr_t)c_10312fd6, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x30u, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *arg1 = 0u;
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102c9d84;
    }
    edx = t3;
    *out_edx = (uint32_t)edx;
    return 0x80000003u;
L_102c9d84:;
    esi->f_8 = 1u;
    esi->f_c = 0x84u;
    esi->f_18 = 0x7773u;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t4 = XI_CALL_AT(0, (uintptr_t)c_10312fd6, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x7773u, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    esi->f_24 = t4;
    if (t4 != 0)
    {
        edx = t6;
        goto L_102c9dbe;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ((uint32_t)fn_10312eed(-16, ecx, (uintptr_t)esi, 0u, 0u, in_edi, edx, (uintptr_t)esi, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return 0x80000003u;
L_102c9dbe:;
    *arg1 = (uintptr_t)esi;
    *out_edx = (uint32_t)edx;
    return 0u;
    return (uint32_t)eax;
}

#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_create(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) atrac3_enc_create((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
