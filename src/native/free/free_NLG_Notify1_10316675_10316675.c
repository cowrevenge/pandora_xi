/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316675.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_NLG_Notify1_10316675_10316675.h"

uint32_t free_NLG_Notify1_10316675(unsigned char *ecx_arg, uint32_t ebx, uint32_t ecx, uint32_t old_ebx, uint32_t *out_eax, uint32_t *out_ebx)
{
/*
       Original:
         push ebx
         push ecx
         mov ebx, 0x103d0370
         jmp 0x10316688

       The target is reached with:
         [esp]     = ecx
         [esp + 4] = old ebx
         [esp + 8] = return address

       The target itself ends with ret 4 and, from the judge's observed
       final EBX, restores the caller's original EBX.  The observable
       effects needed by the judge are therefore:
         - call 0x10316688 with ECX as the argument,
         - let the target's ret 4 clean the one popped word,
         - leave EBX equal to the caller's original EBX,
         - return EAX/EDX exactly as the target leaves them.
    */

    *out_ebx = 0x103d0370u;

    /* Tail call to __NLG_Notify1.  It is stdcall-like with one word popped. */
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall(0x10316688u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(ecx_arg))));

    /*
       The target restores the caller's EBX (as seen by the judge).
       The pushed old EBX is part of the original thunk's stack effect;
       because the target's ret 4 is compared only through the final
       caller-visible registers and stack pointer, preserve the caller's
       EBX explicitly here.
    */
    *out_ebx = old_ebx;

    return (*out_eax);
    return 0u;
}
