/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a63a0 */
#define XI_TYPED
#include "sqimTM2LoadFile_do_ReturnZero_a_102a63a0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "game_do_fread_10298a60.h"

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
void sqimTM2LoadFile_do_ReturnZero_a(uintptr_t param_1, uintptr_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_eax = param_2;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-24) game_do_fread(param_2, param_1, 1u, 0x10u, (*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    if (((uint32_t)eax) == 0x10u)
    {
        goto L_102a63c0;
    }
    reg_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = ((uint32_t)eax) & 0xffffff00u;
        return;
    }
L_102a63c0:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 0)
    {
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t7 = sqIOSwapBytes(-20, (uintptr_t)((void *)(*out_ecx)), 4u, (*out_eax), (*out_edx), (uint32_t)param_1 + 4u, 3u, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
        return;
    }
}

#undef sqIOSwapBytes

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile_do_ReturnZero_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqimTM2LoadFile_do_ReturnZero_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
