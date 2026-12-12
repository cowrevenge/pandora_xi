/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e09a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Name_Normalize_100e09a0.h"

void Name_Normalize(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = arg2;
    edi = 0u;
L_100e09b2: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 2u)) & 0x103u;
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        *out_edx = edx;
        t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10315180u)((uint32_t)(int8_t)t1, 0x103u, in_edi);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (eax == 0u) goto L_100e09f5;
    t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + esi - arg2), (uint8_t)((uint8_t)t5));
    if ((int32_t)(edi + 1u) < 16)
    {
        eax = (eax & 0xffffff00u) | t5;
        esi = esi + 1u;
        edi = edi + 1u;
        goto L_100e09b2;
    }
    *out_edx = edx;
    return;
L_100e09f5: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)(0u));
    *out_edx = edx;
    return;
}
