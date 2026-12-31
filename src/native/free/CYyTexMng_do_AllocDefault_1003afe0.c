/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003afe0 */
#define XI_TYPED
#include "CYyTexMng_do_AllocDefault_1003afe0.h"
#include "Mem_AllocDefault_1002c890.h"

/* not converted yet: texture_object_ctor */
#ifdef XI_JUDGE32
#include "texture_object_ctor_10039920.h"
#ifdef XI_STACK
#define texture_object_ctor(sp, a0, a2, a3, a4, a5) (texture_object_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define texture_object_ctor(sp, a0, a2, a3, a4, a5) (texture_object_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void texture_object_ctor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define texture_object_ctor(sp, ...) (texture_object_ctor)(__VA_ARGS__)
#endif
uintptr_t CYyTexMng_do_AllocDefault(uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1003afe0_t3 *eax;
    uintptr_t edx = in_edx;
    struct o_1003afe0_t3 *t1;
    uint32_t t2;
    struct o_1003afe0_t3 *t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((struct o_1003afe0_t3 *)(XI_AT(-8) Mem_AllocDefault(0x48u, edx, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1003aff9;
    }
    eax = t1;
    edx = t2;
    *out_edx = (uint32_t)edx;
    t3 = (texture_object_ctor(-4, (uintptr_t)eax, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_1003afe0_t3 *)pnx_callee_eax));
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        goto L_1003affe;
    }
    edx = t4;
L_1003aff9:;
    *out_edx = edx;
    return 0u;
L_1003affe:;
    eax->a_0_148[0].f_1c = arg2;
    eax->a_0_148[0].f_20 = arg1;
    eax->f_24_2 = (uint16_t)((uint16_t)arg3);
    eax->f_26_2 = (uint16_t)((uint16_t)arg4);
    eax->f_28_1 = (uint8_t)((uint8_t)arg5);
    eax->f_29_1 = (uint8_t)((uint8_t)arg6);
    eax->f_2a_1 = (uint8_t)0u;
    *out_edx = ((((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)arg4)) & 0xffffff00u) | ((uint8_t)arg6);
    return (uintptr_t)eax;
    return (uintptr_t)(eax);
}

#undef texture_object_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexMng_do_AllocDefault(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) CYyTexMng_do_AllocDefault((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
