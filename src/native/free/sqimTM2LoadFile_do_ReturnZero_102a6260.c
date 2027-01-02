/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a6260 */
#define XI_TYPED
#include "sqimTM2LoadFile_do_ReturnZero_102a6260.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "game_do_fread_10298a60.h"
#include "sqIOSwapBytes_10292150.h"

void sqimTM2LoadFile_do_ReturnZero(struct o_102a6260_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = param_2;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) game_do_fread(param_2, (uintptr_t)param_1, 1u, 0x10u, (*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0x10u)
    {
        goto L_102a62b0;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (eax != 0)
    {
        *out_eax = eax;
        t6 = (XI_AT(-20) sqIOSwapBytes(((void *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(((unsigned char *)param_1 + 6)), 1u, &pnx_callee_eax, out_ecx, out_edx));
        eax = t6;
    }
    t7 = param_1->f_0;
    if (((uint8_t)t7) != 0x54u)
    {
        goto L_102a62b0;
    }
    t8 = param_1->f_1;
    if (((uint8_t)t8) != 0x49u)
    {
        goto L_102a62b0;
    }
    t9 = param_1->f_2;
    if (((uint8_t)t9) != 0x4du)
    {
        goto L_102a62b0;
    }
    t10 = param_1->f_3;
    if (((uint8_t)t10) != 0x32u)
    {
        goto L_102a62b0;
    }
    reg_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
        return;
    }
L_102a62b0:;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile_do_ReturnZero(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqimTM2LoadFile_do_ReturnZero((struct o_102a6260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
