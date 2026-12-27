/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a96b0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_get_magic_caster_100a96b0.h"
#include "CXiSchStatus_GetCaster_1018c940.h"

/* not converted yet: CXiSchStatus_fn_1018ca20 */
#ifdef XI_JUDGE32
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#define CXiSchStatus_fn_1018ca20(a0, a1, a3) ((uintptr_t)(uint32_t)(CXiSchStatus_fn_1018ca20)((struct CXiSchStatus *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CXiSchStatus_fn_1018ca20(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t XiControlActor_XiControlActor_get_magic_caster(struct o_100a96b0_v14 **self, struct o_100a96b0_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_100a96b0_v12 *ebx;
    uintptr_t edx;
    struct o_100a96b0_v12 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100a96b0_v14 *t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = ((struct o_100a96b0_v12 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)arg1, (struct o_1018c940_2 *)eax, (struct o_1018c940_3 *)arg1, edx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CXiSchStatus_fn_1018ca20((uintptr_t)arg1, 0u, out_edx);
    t4 = (*out_edx);
    if (t3 != 0)
    {
        edx = t4;
        ebx = t1;
        goto L_100a96d5;
    }
    eax = t3;
    return (uint32_t)eax & 0xffffff00u;
L_100a96d5:;
    *out_eax = (uintptr_t)(*self);
    t5 = *self;
    t6 = XI_CALL((uintptr_t)t5->f_304, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        goto L_100a96f8;
    }
    eax = t6;
    if (ebx == 0)
    {
        goto L_100a96f8;
    }
    if ((ebx->f_b2 & 0x20u) == 0u)
    {
        goto L_100a96f8;
    }
    return (uint32_t)eax & 0xffffff00u;
L_100a96f8:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_get_magic_caster(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiControlActor_XiControlActor_get_magic_caster((struct o_100a96b0_v14 **)(uintptr_t)(a0), (struct o_100a96b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
