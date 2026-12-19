/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed251.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_default_decompress_parms_102ed251.h"

void D3DX_default_decompress_parms(uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) == 1u)
    {
        xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (40), (uint32_t)(1u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) - 1u;
        if (eax == 2u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (256)) != 0u)
            {
                edx = 2u;
                goto L_102ed2fe;
            }
            if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (262)) == 0u) goto L_102ed30c;
            if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (263)) == 0u) goto L_102ed307;
            ecx = xi_ld8(XI_PTR(unsigned char *, in_esi) + (263));
            if (ecx == 1u)
            {
                edx = 2u;
            }
            else
            {
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x6eu));
                t4 = xi_ld8(XI_PTR(unsigned char *, in_esi) + (263));
                t5 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
                xi_st32(XI_PTR(unsigned char *, t5) + (24), (uint32_t)(t4));
                *out_edx = 2u;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));
                t6 = machine_edx;
                edx = t6;
            }
L_102ed2fe: ;
            xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(3u));
L_102ed353: ;
            xi_st32(XI_PTR(unsigned char *, in_esi) + (40), (uint32_t)(2u));
        }
        else
        {
            eax = eax - 2u;
            if (eax == 1u)
            {
                if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (262)) == 0u) goto L_102ed2b5;
                if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (263)) == 0u) goto L_102ed2b5;
                ecx = xi_ld8(XI_PTR(unsigned char *, in_esi) + (263));
                if (ecx == 2u)
                {
                    edx = 2u;
                }
                else
                {
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x6eu));
                    t1 = xi_ld8(XI_PTR(unsigned char *, in_esi) + (263));
                    t2 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
                    xi_st32(XI_PTR(unsigned char *, t2) + (24), (uint32_t)(t1));
                    *out_edx = 2u;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
                    t3 = machine_edx;
                    edx = t3;
                }
                xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(5u));
L_102ed2b8: ;
                xi_st32(XI_PTR(unsigned char *, in_esi) + (40), (uint32_t)(4u));
            }
            else
            {
                xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, in_esi) + (40), (uint32_t)(0u));
                edx = 2u;
            }
        }
    }
    xi_st8(XI_PTR(unsigned char *, in_esi) + (64), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (65), (uint8_t)(0u));
    xi_stf64(XI_PTR(unsigned char *, in_esi) + (56), (uint64_t)(1.0));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (68), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (74), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (116), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (88), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (89), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (90), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (44), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (48), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (72), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (73), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (76), (uint32_t)(2u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (80), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (84), (uint32_t)(0x100u));
    *out_edx = edx;
    return;
L_102ed2b5: ;
    xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(4u));
    edx = 2u;
    goto L_102ed2b8;
L_102ed307: ;
    xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(2u));
    edx = 2u;
    goto L_102ed353;
L_102ed30c: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (196))) + (0)) != 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (196))) + (0));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (196))) + (84));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (196))) + (168));
        goto L_102ed35c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (196))) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (196))) + (84));
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (196))) + (168));
    if (edx != 2u) goto L_102ed32f;
    if (edi == 3u) goto L_102ed34f;
L_102ed32f: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t7) + (24), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, t7) + (28), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, t7) + (32), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x6bu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t8 = machine_edx;
    edx = t8;
L_102ed34f: ;
    xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(3u));
L_102ed352: ;
    goto L_102ed353;
L_102ed35c: ;
    if (ecx != 0x52u) goto L_102ed32f;
    if (edx != 0x47u) goto L_102ed32f;
    if (edi != 0x42u) goto L_102ed32f;
    xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(2u));
    goto L_102ed352;
}
