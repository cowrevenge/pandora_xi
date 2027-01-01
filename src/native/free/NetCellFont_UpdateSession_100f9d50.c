/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_UpdateSession_100f9d50.h"
#include "NetCellFont_TickSecondCounters_100f9cc0.h"
#include "gcZoneProc_100fa180.h"

uint32_t NetCellFont_UpdateSession(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = NetCellFont_TickSecondCounters(XI_CAST(unsigned char *, (*out_ecx)), reg_eax, (*out_ecx), in_edx, in_edx, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((uint8_t)eax != 0u) goto L_100f9d5a;
    return eax;
L_100f9d5a: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))));
    reg_eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    t5 = pnx_gcall(0x100fa180u, 0x0u, 0u, 0u, 0u, 1u, t3);
    eax = t5;
    return eax;
}
