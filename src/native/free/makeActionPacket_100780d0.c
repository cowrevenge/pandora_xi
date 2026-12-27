/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100780d0 */
#define XI_TYPED
#include "makeActionPacket_100780d0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t makeActionPacket(void *self, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100780d0_v8 *t1;
    uintptr_t t2;
    *out_eax = arg8;
    *out_ecx = (uintptr_t)self;
    t1 = ((struct o_100780d0_v8 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x1au, arg8, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0x1au, out_eax, out_ecx, &pnx_callee_edx, 0x1au, 0x1au, arg8));
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        goto L_1007812c;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    ((struct o_100780d0_v8 *)eax)->f_8 = (uint16_t)((uint16_t)arg1);
    ((struct o_100780d0_v8 *)eax)->f_4 = arg2;
    ((struct o_100780d0_v8 *)eax)->f_a = (uint16_t)((uint16_t)arg3);
    ((struct o_100780d0_v8 *)eax)->f_c = arg4;
    ((struct o_100780d0_v8 *)eax)->f_10 = arg5;
    ((struct o_100780d0_v8 *)eax)->f_14 = arg6;
    ((struct o_100780d0_v8 *)eax)->f_18 = arg7;
    XI_CALL_AT(-4, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_100780d0_v8 *)eax), (uintptr_t)0x1cu, (uintptr_t)0u);
    return 0u;
L_1007812c:;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define makeActionPacket(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) makeActionPacket((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
