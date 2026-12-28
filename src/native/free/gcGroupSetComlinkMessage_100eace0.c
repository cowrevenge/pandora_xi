/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eace0 */
#define XI_TYPED
#include "gcGroupSetComlinkMessage_100eace0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t gcGroupSetComlinkMessage(void *self, uintptr_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (((uint8_t)arg1) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_100ead54;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0xe2u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xe2u, &pnx_callee_eax, out_ecx, out_edx, 0xe2u, 0xe2u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100ead54;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    t4 = ((struct o_100eace0_v14 *)esi)->f_4;
    ((struct o_100eace0_v14 *)esi)->f_6 = (uint8_t)((uint8_t)arg2);
    ((struct o_100eace0_v14 *)esi)->f_4 = (uint8_t)((t4 & 0xfu) | 0x40u);
    ((struct o_100eace0_v14 *)esi)->f_5 = (uint8_t)(((struct o_100eace0_v14 *)esi)->f_5 & 0x3fu);
    ((struct o_100eace0_v14 *)esi)->f_a = (uint16_t)0u;
    ((struct o_100eace0_v14 *)esi)->f_7 = (uint8_t)((uint8_t)arg3);
    *out_ecx = esi + 0x10u;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg3);
    t5 = ((uint32_t)fn_10312090(esi + 0x10u, arg4, 0x80u, arg4, (*out_edx), out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    ((struct o_100eace0_v14 *)esi)->f_8f = (uint8_t)0u;
    t8 = XI_CALL_AT(-4, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)0x90u, (uintptr_t)0u);
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_100ead54:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupSetComlinkMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) gcGroupSetComlinkMessage((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
