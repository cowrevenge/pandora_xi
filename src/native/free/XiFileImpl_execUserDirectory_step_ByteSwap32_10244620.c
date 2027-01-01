/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244620 */
#define XI_TYPED
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_10244620.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_1000d230.h"

void XiFileImpl_execUserDirectory_step_ByteSwap32(struct o_10244620_0 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg2 != 0x550u)
    {
        ecx = arg1->f_0;
        goto L_10244659;
    }
    ecx = arg1->f_0;
    t1 = arg1->f_4;
    *out_eax = t1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t2 = XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(ecx, t1, 0u, 0u, 0u, 0u, 0u, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    arg1->f_4 = t4;
    t5 = arg1->f_c;
    arg1->f_0 = t2;
    t6 = arg1->f_8;
    *out_eax = t6;
    *out_edx = t5;
    t7 = XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(t6, t5, 0u, 0u, 0u, 0u, 0u, out_edx);
    t8 = (*out_edx);
    arg1->f_8 = t7;
    arg1->f_c = t8;
    return;
L_10244659:;
    *out_eax = arg2;
    *out_ecx = ecx;
    t9 = (ByteSwap_ByteSwap32(ecx, out_eax), (*out_eax));
    t10 = (*out_ecx);
    t11 = arg1->f_4;
    arg1->f_0 = t9;
    t12 = (ByteSwap_ByteSwap32(t11, out_eax), (*out_eax));
    arg1->f_4 = t12;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_execUserDirectory_step_ByteSwap32(a0, a1, a2, a3, a4, a5, a6) XiFileImpl_execUserDirectory_step_ByteSwap32((struct o_10244620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
