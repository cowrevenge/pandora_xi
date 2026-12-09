/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026fec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_FindNthFlag40_1026fec0.h"

void Mdl_FindNthFlag40(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x1099aed0u)) == 0u) goto L_1026fef3;
    ecx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)) <= 0) goto L_1026fef3;
    edx = (XI_GLOBAL(uint32_t, 0x1099aeccu));
    eax = 0u;
    esi = 0u;
L_1026fede: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) & 0x40u) == 0u) goto L_1026fee8;
    if (esi == arg1) goto L_1026ff00;
    esi = esi + 1u;
L_1026fee8: ;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0xacu;
        goto L_1026fede;
    }
L_1026fef3: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0xffffffffu));
    return;
L_1026ff00: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    return;
}
