/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324d2f */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_setmode_lk_10324d2f_10324d2f.h"
#include "free_errno_10319c89_10319c89.h"

uint32_t free_setmode_lk_10324d2f(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    uint32_t t2;
    if (arg2 != 0x8000u)
    {
        eax = (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 0x80u;
        ecx = ((uint32_t)((uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8))) & 0xffffff00u)) | (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1;
        edx = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_4);
        goto L_10324d65;
    }
    eax = (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 0x80u;
    ecx = ((uint32_t)((uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8))) & 0xffffff00u)) | (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1;
    edx = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_4);
    ecx = (ecx & 0xffffff00u) | (ecx & 0x7fu);
L_10324d72:;
    *((uint8_t *)edx) = (uint8_t)((uint8_t)ecx);
    *out_edx = (uintptr_t)((uint8_t *)edx);
    return (((-(eax != 0u)) & 0xffff0000u) | ((-(eax != 0u)) & 0xc000u)) + 0x8000u;
L_10324d65:;
    if (arg2 != 0x4000u)
    {
        goto L_10324d80;
    }
    ecx = (ecx & 0xffffff00u) | ((uint8_t)(ecx | 0x80u));
    goto L_10324d72;
L_10324d80:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, &reg_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    t1->f_0 = 0x16u;
    *out_edx = t2;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setmode_lk_10324d2f(a0, a1, a2, a3, a4) (XI_SP(a2) free_setmode_lk_10324d2f((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
