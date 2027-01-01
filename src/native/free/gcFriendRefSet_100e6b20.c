/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendRefSet_100e6b20.h"
#include "gcFriendAllListGet_100e7b20.h"

uint32_t gcFriendRefSet(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st16(XI_PTR(unsigned char *, t1 + 0x132u), (uint16_t)(0u));
    eax = t1;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_100e6b35: ;
    t2 = edi + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xa90u;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = gcFriendAllListGet(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t2, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        ebx = t2;
        if (!(xi_ld32(XI_PTR(unsigned char *, ebx + 0x98u)) & 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x98u)) & 1u;
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb88u), (uint8_t)((int32_t)esi >= 200));
            xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x132u)) * 2u + 0x832u), (uint16_t)((uint16_t)esi));
            t5 = (XI_GLOBAL(uint32_t, 0x104df770u));
            xi_st16(XI_PTR(unsigned char *, t5 + 0x132u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, t5 + 0x132u)) + 1u)));
            eax = t5;
            edx = (edx & 0xffffff00u) | (int32_t)esi >= 200;
        }
    }
    if ((int32_t)(edi + 0x100u) < 76800)
    {
        esi = esi + 1u;
        edi = edi + 0x100u;
        goto L_100e6b35;
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x132u)) >= 300)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x132u));
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
        eax = eax * 2u + 0x832u;
L_100e6bc1: ;
        xi_st16(XI_PTR(unsigned char *, eax + ecx), (uint16_t)(0xffffu));
        if ((int32_t)(eax + 2u) < 2698)
        {
            eax = eax + 2u;
            ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
            goto L_100e6bc1;
        }
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    }
    xi_st16(XI_PTR(unsigned char *, ecx + 0x830u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + 0x132u))));
    return ((XI_GLOBAL(uint32_t, 0x104df770u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x132u));
}
