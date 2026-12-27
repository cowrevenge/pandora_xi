/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d5e0 */
#define XI_TYPED
#include "StAvatar_SetPending_1024d5e0.h"
#include "StAvatar_SetTransition_1024d760.h"

/* not converted yet: StAvatar_Unload */
#ifdef XI_JUDGE32
#include "StAvatar_Unload_1024d630.h"
#define StAvatar_Unload(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(StAvatar_Unload)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t StAvatar_Unload(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
/* not converted yet: StAvatar_StopAndFreeBuffers */
#ifdef XI_JUDGE32
#include "StAvatar_StopAndFreeBuffers_1024d7b0.h"
#define StAvatar_StopAndFreeBuffers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(StAvatar_StopAndFreeBuffers)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
extern uintptr_t StAvatar_StopAndFreeBuffers(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
uint32_t StAvatar_SetPending(struct o_1024ce10_v2 *self, struct o_1024d5e0_1 *arg1, uintptr_t arg2, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_1024ce10_v1 *in_edx, struct o_10003710_v50 *in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_1024d5e0_t3 **out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    struct o_1024d5e0_t3 *t3;
    uint32_t t4;
    if (arg2 != arg1->f_c)
    {
        goto L_1024d5f3;
    }
    return 0xffffffffu;
L_1024d5f3:;
    arg1->f_c = arg2;
    if (arg1->f_4 != 1u)
    {
        eax = arg1->f_4;
        goto L_1024d611;
    }
    eax = arg1->f_4;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (struct o_1024d5e0_t3 *)in_edx;
    t1 = ((uint32_t)StAvatar_StopAndFreeBuffers(0x0u, (uintptr_t)arg1, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (uintptr_t)(*out_edx), (uintptr_t)in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    t2 = (uintptr_t)((struct o_1024ce10_v2 *)(*out_ecx));
    t3 = *out_edx;
    ((uint32_t)StAvatar_Unload(0x0u, (uintptr_t)((struct o_1024ce10_v2 *)(*out_ecx)), (uintptr_t)arg1, t1, in_ebp, in_ebx, in_edi, (uintptr_t)(*out_edx), (uintptr_t)in_esi, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    return 0u;
L_1024d611:;
    t4 = arg1->f_0 | 0x40u;
    arg1->f_0 = t4;
    StAvatar_SetTransition((struct o_1024d760_0 *)arg1, 0u, 0x14u, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetPending(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) StAvatar_SetPending((struct o_1024ce10_v2 *)(uintptr_t)(a0), (struct o_1024d5e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1024ce10_v1 *)(uintptr_t)(a8), (struct o_10003710_v50 *)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (struct o_1024d5e0_t3 **)(uintptr_t)(a18))
