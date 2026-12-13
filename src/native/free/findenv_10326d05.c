/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326d05.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "findenv_10326d05.h"
#include "free_mbsnbicoll_103265f8_103265f8.h"

uint32_t findenv(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109b26e4u)) + (0)) == 0u)
    {
        edx = in_edx;
        esi = (XI_GLOBAL(uint32_t, 0x109b26e4u));
        goto L_10326d40;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109b26e4u)) + (0));
    esi = (XI_GLOBAL(uint32_t, 0x109b26e4u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_10326d17: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = free_mbsnbicoll_103265f8(XI_CAST(unsigned char *, ecx), arg1, eax, arg2, in_eax, edx, in_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_10326d36;
    }
    ecx = t2;
    edx = t3;
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (0)))) == 0x3du) goto L_10326d50;
    eax = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    if ((uint8_t)eax == 0u) goto L_10326d50;
L_10326d36: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        esi = esi + 4u;
        goto L_10326d17;
    }
    esi = esi + 4u;
L_10326d40: ;
    eax = -(uint32_t)((int32_t)(esi - (XI_GLOBAL(uint32_t, 0x109b26e4u))) >> 2u);
L_10326d4d: ;
    *out_edx = edx;
    return eax;
L_10326d50: ;
    eax = (uint32_t)((int32_t)(esi - (XI_GLOBAL(uint32_t, 0x109b26e4u))) >> 2u);
    goto L_10326d4d;
    return eax;
}
