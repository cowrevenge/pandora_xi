/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvScenarioItem_10098710.h"

uint32_t RecvScenarioItem(uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;

    if ((xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u) + 0x10u > 0x80u)
    {
        ecx = (xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u) + 0x10u;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u;
        cf = (xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u) + 0x10u < 0x80u;
        pf = PARITY((uint8_t)((xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u) - 0x70u));
        zf = xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u == 0x70u;
        sf = (int32_t)((xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u) - 0x70u) < 0;
        of = (((xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u) + 0x10u ^ 0x80u) & ((xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u) + 0x10u ^ (xi_ld16(XI_PTR(unsigned char *, arg3 + 0x84u)) << 4u) - 0x70u)) >> 0x1fu;
        eax = 0x104800b8u + eax * 4u;
        edx = arg3 + 0x44u;
        edi = 0x10u;
L_10098741: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, edx - 0x40u));
        xi_st32(XI_PTR(unsigned char *, eax - 0x200u), (uint32_t)(t1));
        if (((uint16_t)(XI_GLOBAL(uint32_t, 0x104802b8u)) & 1u << (xi_ld8(XI_PTR(unsigned char *, arg3 + 0x84u)) & 0x1fu)) != 0u)
        {
            t2 = xi_ld32(XI_PTR(unsigned char *, eax)) | (~xi_ld32(XI_PTR(unsigned char *, eax + 0x204u)) & xi_ld32(XI_PTR(unsigned char *, edx)));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t2));
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx))));
        }
        t3 = xi_ld32(XI_PTR(unsigned char *, edx));
        xi_st32(XI_PTR(unsigned char *, eax + 0x204u), (uint32_t)(t3));
        if (edi != 1u)
        {
            edx = edx + 4u;
            cf = eax + 4u < eax;
            eax = eax + 4u;
            pf = PARITY((uint8_t)(edi - 1u));
            zf = edi == 1u;
            sf = (int32_t)(edi - 1u) < 0;
            of = edi == 0x80000000u;
            edi = edi - 1u;
            goto L_10098741;
        }
        ecx = t3;
        edx = edx + 4u;
        if ((XI_GLOBAL(uint16_t, 0x104802bau)) == 0u)
        {
            pf = PARITY((uint8_t)(XI_GLOBAL(uint16_t, 0x104802bau)));
            zf = (XI_GLOBAL(uint16_t, 0x104802bau)) == 0u;
            sf = (int16_t)(XI_GLOBAL(uint16_t, 0x104802bau)) < 0;
            t4 = xi_ld8(XI_PTR(unsigned char *, arg3 + 0x84u));
            XI_GLOBAL(uint16_t, 0x104802bau) = (uint16_t)(1u);
            XI_GLOBAL(uint16_t, 0x104802b8u) = (uint16_t)((uint16_t)((XI_GLOBAL(uint16_t, 0x104802b8u)) | 1u << (t4 & 0x1fu)));
            ecx = (ecx & 0xffffff00u) | t4;
            edx = 1u << (t4 & 0x1fu);
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x104804bcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104804bcu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104804bcu));
        *out_eax = eax;
        *out_edx = edx;
        t5 = pnx_gcall_at((pnx_sp0_src - 0x0u), eax, 0x12u, 0u, ecx, 0u, 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
