/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_a_shared_step_102a9a50.h"

uint32_t game_in_file_sqshSuQuadMesh_a_shared_step(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102a9a5cu: eax = in_eax; ecx = in_ecx; goto E_102a9a5c;
    case 0x102a9a61u: eax = in_eax; ecx = in_ecx; goto E_102a9a61;
    case 0x102a9a6au: eax = in_eax; ecx = in_ecx; goto E_102a9a6a;
    case 0x102a9a6du: eax = in_eax; ecx = in_ecx; goto E_102a9a6d;
    default: break;
    }
E_102a9a50:
    eax = 0xau;
    ecx = arg1 + 0x40u;
L_102a9a5c: ;
E_102a9a5c:
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (t1 == 0u) goto L_102a9a6d;
E_102a9a61:
    if ((int32_t)(eax + 1u) < 12)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_102a9a5c;
    }
    eax = eax + 1u;
E_102a9a6a:
    eax = 0xffffffffu;
L_102a9a6d: ;
E_102a9a6d:
    return eax;
    return eax;
}
