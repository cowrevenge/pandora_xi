/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_routine_100fe030.h"

uint32_t module_bit_math_routine(uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    t2 = arg_0x8;
    arg_0x4 = (uint32_t)(0u);
    if ((uint16_t)arg3 == 0u)
    {
        eax = in_eax & 0xffffff00u;
        edx = in_edx & 0xffffff00u;
        ebx = in_ebx & 0xffffff00u;
        esi = arg3;
        edi = t2;
    }
    else
    {
        ebp = t1;
        edi = t2;
        eax = in_eax & 0xffffff00u;
        ecx = 0u;
        edx = in_edx & 0xffffff00u;
        ebx = in_ebx & 0xffffff00u;
        esi = arg3;
L_100fe05f: ;
        if ((uint16_t)ecx != 0u) goto L_100fe0ac;
        if (xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) < 0x30u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
            goto L_100fe073;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        if ((uint8_t)eax > 0x39u) goto L_100fe073;
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x2fu);
L_100fe08d: ;
        arg_0x4 = (uint32_t)((uint8_t)eax);
        if ((uint8_t)eax == 0u) goto L_100fe0d7;
        ebp = ebp + 1u;
        if ((uint16_t)esi <= 1u) goto L_100fe0d7;
        if ((uint16_t)esi != 2u)
        {
            ecx = 6u;
            goto L_100fe0ac;
        }
        if ((uint8_t)ebx > 4u) goto L_100fe0d7;
        ecx = 6u;
L_100fe0ac: ;
        arg_0x8 = (uint32_t)(ecx + 0xffffu);
        if ((uint8_t)((uint8_t)ebx + 1u) < 8u)
        {
            edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx * 2u | (((ecx + 0xffffu & 0x1fu) != 0u ? (uint8_t)eax >> (ecx + 0xffffu & 0x1fu) : (uint8_t)eax) & 1u));
            eax = (eax & 0xffffff00u) | (((ecx + 0xffffu & 0x1fu) != 0u ? (uint8_t)eax >> (ecx + 0xffffu & 0x1fu) : (uint8_t)eax) & 1u);
            ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
        }
        else
        {
            edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx * 2u | (((ecx + 0xffffu & 0x1fu) != 0u ? (uint8_t)eax >> (ecx + 0xffffu & 0x1fu) : (uint8_t)eax) & 1u));
            eax = (eax & 0xffffff00u) | (((ecx + 0xffffu & 0x1fu) != 0u ? (uint8_t)eax >> (ecx + 0xffffu & 0x1fu) : (uint8_t)eax) & 1u);
            ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)edx));
            edx = edx & 0xffffff00u;
            ebx = ebx & 0xffffff00u;
            esi = esi + 0xffffu;
            edi = edi + 1u;
        }
        if ((uint16_t)esi != 0u) goto L_100fe057;
    }
L_100fe0d7: ;
    if ((uint16_t)esi == 0u)
    {
        ecx = 6u;
        goto L_100fe117;
    }
    ecx = 6u;
L_100fe0e1: ;
    if ((uint16_t)ecx == 0u) goto L_100fe117;
    arg_0x8 = (uint32_t)(ecx + 0xffffu);
    if ((uint8_t)((uint8_t)ebx + 1u) < 8u)
    {
        eax = (eax & 0xffffff00u) | (((ecx + 0xffffu & 0x1fu) != 0u ? 0u >> (ecx + 0xffffu & 0x1fu) : 0u) & 1u);
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx * 2u | (((ecx + 0xffffu & 0x1fu) != 0u ? 0u >> (ecx + 0xffffu & 0x1fu) : 0u) & 1u));
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (((ecx + 0xffffu & 0x1fu) != 0u ? 0u >> (ecx + 0xffffu & 0x1fu) : 0u) & 1u);
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx * 2u | (((ecx + 0xffffu & 0x1fu) != 0u ? 0u >> (ecx + 0xffffu & 0x1fu) : 0u) & 1u));
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)edx));
        edx = edx & 0xffffff00u;
        ebx = ebx & 0xffffff00u;
        esi = esi + 0xffffu;
        edi = edi + 1u;
    }
    if ((uint16_t)esi != 0u)
    {
        ecx = arg_0x8;
        goto L_100fe0e1;
    }
    ecx = arg_0x8;
L_100fe117: ;
    if ((uint8_t)ebx != 0u)
    {
        if ((uint16_t)esi != 0u)
        {
            if ((uint8_t)ebx < 8u)
            {
                eax = (eax & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? 0u >> (ecx & 0x1fu) : 0u) & 1u);
                ecx = (uint8_t)(8u - (uint8_t)ebx);
L_100fe135: ;
                if (ecx != 1u)
                {
                    ecx = ecx - 1u;
                    edx = (edx & 0xffffff00u) | (uint8_t)(edx | eax);
                    goto L_100fe135;
                }
                ecx = ecx - 1u;
                edx = (edx & 0xffffff00u) | (uint8_t)(edx | eax);
            }
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)edx));
            ebx = ebx & 0xffffff00u;
        }
    }
    *out_edx = edx;
    return -(0u < (uint8_t)ebx) + 1u;
L_100fe057: ;
    eax = (eax & 0xffffff00u) | arg_0x4;
    ecx = arg_0x8;
    goto L_100fe05f;
L_100fe073: ;
    if ((uint8_t)eax < 0x41u) goto L_100fe07f;
    if ((uint8_t)eax > 0x5au) goto L_100fe07f;
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x36u);
    goto L_100fe08d;
L_100fe07f: ;
    if ((uint8_t)eax < 0x61u) goto L_100fe08b;
    if ((uint8_t)eax > 0x7au) goto L_100fe08b;
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x3cu);
    goto L_100fe08d;
L_100fe08b: ;
    eax = eax & 0xffffff00u;
    goto L_100fe08d;
    return eax;
}
