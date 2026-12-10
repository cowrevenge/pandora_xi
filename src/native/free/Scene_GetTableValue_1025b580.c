/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scene_GetTableValue_1025b580.h"
#include "DmsgText_SelectTableByLanguage_1025b510.h"

uint32_t Scene_GetTableValue(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        if (eax == 2u) goto L_1025b59a;
        if (eax != 3u) goto L_1025b59f;
L_1025b59a: ;
        eax = 1u;
    }
L_1025b59f: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (DmsgText_SelectTableByLanguage(eax), 0u);
    t1 = machine_edx;
    *out_edx = t1;
    return xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (XI_GLOBAL(uint32_t, 0x10669464u))));
    return eax;
}
