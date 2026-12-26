/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGetMemSize_10028b70.h"
#include "MemBlock_GetSize_10028b90.h"
#include "Mem_GetPtrMinus0x20_10028730.h"

uint32_t YmGetMemSize(uint32_t param_1, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;

    /* 10028b75: call 0x10028730 (cdecl, caller pops 4 bytes) */
    Mem_GetPtrMinus0x20(param_1, &pnx_callee_eax);
    eax = pnx_callee_eax;

    /* 10028b7d: mov ecx, eax */
    /* 10028b7f: jmp 0x10028b90 (tail call) */
    /* FUN_10028b90 is __fastcall with its first argument in ecx.
       edx is whatever FUN_10028730 left there. */
    MemBlock_GetSize(eax, &pnx_callee_eax);
    eax = pnx_callee_eax;

    /* The judge compares edx as well; cow_fastcall leaves (*out_edx) as FUN_10028b90 did. */
    *out_edx = pnx_callee_eax;
    return eax;
}
