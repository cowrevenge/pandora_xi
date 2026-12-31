/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285a10 */
#define XI_TYPED
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread_10285a10.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103121bf_103121bf.h"

/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#ifdef XI_STACK
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOSwapBytes(sp, ...) (sqIOSwapBytes)(__VA_ARGS__)
#endif
uint32_t sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread(void *self, struct o_10285a10_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    t1 = ((XI_AT(-24) fn_103121bf((uintptr_t)arg1, 1u, 0x10u, arg2, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0x10u)
    {
        eax = t1;
        goto L_10285a61;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    t4 = (SqScriptRead_ReturnZero(out_eax), (*out_eax));
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_eax = eax;
        t6 = sqIOSwapBytes(-20, (uintptr_t)((void *)(*out_ecx)), 4u, 4u, 1u, (uintptr_t)(&arg1->a_4[0]), 1u, out_eax, out_ecx, out_edx);
        eax = t6;
    }
    if (arg1->f_0 != 0x44u)
    {
        goto L_10285a61;
    }
    if (arg1->f_1 != 0x4du)
    {
        goto L_10285a61;
    }
    if (arg1->f_2 != 0x42u)
    {
        goto L_10285a61;
    }
    if (arg1->f_3 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_3;
        goto L_10285a61;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_3;
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
L_10285a61:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef sqIOSwapBytes

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread((void *)(uintptr_t)(a0), (struct o_10285a10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
