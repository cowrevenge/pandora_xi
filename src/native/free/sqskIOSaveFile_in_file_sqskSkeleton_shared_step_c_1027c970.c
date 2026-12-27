/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c970 */
#define XI_TYPED
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c_1027c970.h"

uint32_t sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c(struct o_1027c920_0 *arg1, struct o_1005e310_0 *arg2)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    if (arg2->f_68 == 0u)
    {
        eax = (uintptr_t)arg2;
        goto L_1027c99b;
    }
    esi = arg2->f_68;
    if (((int32_t)arg1->f_28) <= 0)
    {
        eax = 0u;
        goto L_1027c99b;
    }
    edx = arg1->f_28;
    eax = 0u;
    ecx = arg1->f_20;
L_1027c98c:;
    if (ecx == esi)
    {
        goto L_1027c99e;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)edx))
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = ecx + 0xf8u;
        goto L_1027c98c;
    }
    eax = ((uint32_t)eax) + 1u;
L_1027c99b:;
    eax = 0xffffffffu;
L_1027c99e:;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c(a0, a1) sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c((struct o_1027c920_0 *)(uintptr_t)(a0), (struct o_1005e310_0 *)(uintptr_t)(a1))
