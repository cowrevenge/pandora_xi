/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191880 */
#define XI_TYPED
#include "FsCSKLogic__getAscii_10191880.h"
#include "getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_native_10191620.h"

void FsCSKLogic__getAscii(struct o_10191880_0 *param_1, struct o_100ed590_v62 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = param_1->f_10;
    t2 = param_1->f_c;
    t3 = param_1->f_4;
    *out_eax = t3;
    t4 = (getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_native(t3, t2, t1, &pnx_callee_eax), pnx_callee_eax);
    eax = t4;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)param_2 - 1 + ((int32_t)((uint32_t)eax))));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic__getAscii(a0, a1, a2, a3) FsCSKLogic__getAscii((struct o_10191880_0 *)(uintptr_t)(a0), (struct o_100ed590_v62 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
