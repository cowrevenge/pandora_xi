/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemOneSpeaceGet_100eb800.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t gcItemOneSpeaceGet(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eb83a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = gcItemMaxSpaceGet(0u, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 <= 1u)
    {
        eax = t1;
        goto L_100eb83a;
    }
    ecx = t2;
    edx = t3;
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = eax + 0x9894u;
L_100eb821: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_100eb83f;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = gcItemMaxSpaceGet(0u, (uint32_t *)(uintptr_t)(out_ecx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)((uint8_t)ebx + 1u) < (uint8_t)t4)
    {
        ecx = t5;
        edx = t6;
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
        esi = esi + 0x2cu;
        goto L_100eb821;
    }
    eax = t4;
L_100eb83a: ;
    return eax & 0xffffff00u;
L_100eb83f: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)ebx));
    return (arg1 & 0xffffff00u) | 1u;
    return eax;
}
