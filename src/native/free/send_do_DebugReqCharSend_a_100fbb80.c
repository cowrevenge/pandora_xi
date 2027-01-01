/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fbb80 */
#define XI_TYPED
#include "send_do_DebugReqCharSend_a_100fbb80.h"

/* not converted yet: DebugReqCharSend */
#ifdef XI_JUDGE32
#include "DebugReqCharSend_100fc830.h"
#ifdef XI_STACK
#define DebugReqCharSend(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(DebugReqCharSend)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define DebugReqCharSend(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(DebugReqCharSend)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t DebugReqCharSend(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define DebugReqCharSend(sp, ...) (DebugReqCharSend)(__VA_ARGS__)
#endif
uint32_t send_do_DebugReqCharSend_a(struct o_100fbb80_0 *arg1, struct o_10099ae0_v284 *arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t zf;
    if (arg3->f_8 < 0x900u)
    {
        edi = (in_edi & 0xffff0000u) | arg3->f_8;
        goto L_100fbb96;
    }
    return in_eax & 0xffffff00u;
L_100fbb96:;
    if (arg1->a_3c43c[(uint16_t)edi].f_0 == arg3->f_4)
    {
        eax = arg1->a_3c43c[(uint16_t)edi].f_0;
        ecx = arg3->f_4;
        esi = (uintptr_t)(&arg1->a_3c43c[(uint16_t)edi]);
        goto L_100fbbc3;
    }
    eax = arg1->a_3c43c[(uint16_t)edi].f_0;
    ecx = arg3->f_4;
    esi = (uintptr_t)(&arg1->a_3c43c[(uint16_t)edi]);
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_100fbbf7;
    }
    if (eax == 0xffffffffu)
    {
        edx = in_edx;
        goto L_100fbbf7;
    }
    edx = (in_edx & 0xffffff00u) | arg3->f_a;
    zf = ((uint8_t)(arg3->f_a - 0x1fu)) == 0u;
L_100fbbe0:;
    if (!zf)
    {
        t1 = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)edx);
        t2 = (t1 & 0xffff0000u) | ((struct o_100fbb80_v28 *)esi)->f_4;
        *out_ecx = ecx;
        *out_edx = t2;
        t3 = ((uint32_t)DebugReqCharSend(-36, (uintptr_t)((void *)(*out_ecx)), t2, t1, edi, (uintptr_t)((void *)(*out_ecx)), eax, t2, &pnx_callee_eax, out_ecx, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_100fbbf7:;
    if ((arg3->f_a & 0x20u) == 0u)
    {
        eax = (eax & 0xffffff00u) | arg3->f_a;
        goto L_100fbc10;
    }
    eax = (eax & 0xffffff00u) | arg3->f_a;
    ((struct o_100fbb80_v28 *)esi)->f_4 = (uint16_t)0u;
    ((struct o_100fbb80_v28 *)esi)->f_0 = 0xffffffffu;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100fbbc3:;
    if ((((struct o_100fbb80_v51 *)esi)->f_4 & 0x1fu) == 0x1fu)
    {
        edx = (in_edx & 0xffffff00u) | (((struct o_100fbb80_v51 *)esi)->f_4 & 0x1fu);
        goto L_100fbbf7;
    }
    edx = (in_edx & 0xffffff00u) | (((struct o_100fbb80_v51 *)esi)->f_4 & 0x1fu);
    if ((arg3->f_a & 0x1fu) == 0x1fu)
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | arg3->f_a;
        goto L_100fbbf7;
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | arg3->f_a;
    zf = ((uint8_t)(((uint8_t)edx) - 0x20u)) == 0u;
    goto L_100fbbe0;
L_100fbc10:;
    ((struct o_100fbb80_v28 *)esi)->f_4 = (uint16_t)(((struct o_100fbb80_v28 *)esi)->f_4 | ((uint8_t)eax));
    t5 = arg3->f_4;
    ((struct o_100fbb80_v28 *)esi)->f_0 = t5;
    *out_edx = edx;
    return (eax & 0xffff0000u) | 1u;
    return eax;
}

#undef DebugReqCharSend

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_DebugReqCharSend_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) send_do_DebugReqCharSend_a((struct o_100fbb80_0 *)(uintptr_t)(a0), (struct o_10099ae0_v284 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
