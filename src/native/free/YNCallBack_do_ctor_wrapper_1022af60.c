/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022af60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_do_ctor_wrapper_1022af60.h"

uint32_t YNCallBack_do_ctor_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* Original pre-call register state:
       eax = arg4, ecx = arg1, edx = arg2.
       The callee is a thiscall with ecx = arg1 and stack args arg2, arg3, arg4. */
    *out_eax = arg4;
    *out_edx = arg2;
    *out_ecx = arg1;

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1022aed0u)(arg2, arg3, arg4);

    /* Preserve the exact post-call eax/edx left by the callee. */
    *out_edx = in_edx;
    return in_eax;
    return eax;
}
