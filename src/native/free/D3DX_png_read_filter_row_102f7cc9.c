/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7cc9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_filter_row_102f7cc9.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_read_filter_row(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x14, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x14 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg_0x14;
        if (eax == 1u)
        {
            if ((uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) + 7u) >> 3u) >= xi_ld32(XI_PTR(unsigned char *, arg2) + (4)))
            {
                edx = arg3;
            }
            else
            {
                eax = (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) + 7u) >> 3u);
                ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
                esi = arg3 + (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) + 7u) >> 3u);
                ecx = ecx - eax;
                edx = esi - eax;
L_102f7e36: ;
                t12 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t12 + xi_ld8(XI_PTR(unsigned char *, esi) + (0)))));
                if (ecx != 1u)
                {
                    eax = (eax & 0xffffff00u) | t12;
                    ecx = ecx - 1u;
                    edx = edx + 1u;
                    esi = esi + 1u;
                    goto L_102f7e36;
                }
                edx = edx + 1u;
            }
        }
        else
        {
            eax = eax - 1u;
            if (eax == 1u)
            {
                if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) == 0u)
                {
                    edx = in_edx;
                    goto L_102f7e3f;
                }
                eax = arg3;
                ecx = 0u;
                esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
L_102f7e06: ;
                t11 = xi_ld8(XI_PTR(unsigned char *, arg4 + ecx));
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) + t11)));
                if (ecx + 1u < esi)
                {
                    eax = eax + 1u;
                    ecx = ecx + 1u;
                    goto L_102f7e06;
                }
                edx = (arg4 & 0xffffff00u) | t11;
            }
            else
            {
                eax = eax - 1u;
                if (eax == 1u)
                {
                    if ((uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) + 7u) >> 3u) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) + 7u) >> 3u);
                        edx = in_edx;
                        esi = arg3;
                        edi = arg4;
                        goto L_102f7ddc;
                    }
                    eax = (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) + 7u) >> 3u);
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) + 7u) >> 3u);
                    edx = in_edx;
                    esi = arg3;
                    edi = arg4;
L_102f7dd1: ;
                    t8 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)) + (t8 >> 1u))));
                    if (eax != 1u)
                    {
                        eax = eax - 1u;
                        edx = (edx & 0xffffff00u) | t8 >> 1u;
                        esi = esi + 1u;
                        edi = edi + 1u;
                        goto L_102f7dd1;
                    }
                    edx = (edx & 0xffffff00u) | t8 >> 1u;
                    esi = esi + 1u;
                    edi = edi + 1u;
L_102f7ddc: ;
                    if (ecx == 0u) goto L_102f7e3f;
                    ebx = arg3;
L_102f7de0: ;
                    t9 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
                    t10 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)) + (uint8_t)(uint32_t)((int32_t)(t9 + t10 - (uint32_t)((int32_t)(t9 + t10) >> 0x1fu)) >> 1u))));
                    if (ecx != 1u)
                    {
                        ecx = ecx - 1u;
                        ebx = ebx + 1u;
                        esi = esi + 1u;
                        edi = edi + 1u;
                        goto L_102f7de0;
                    }
                    edx = (uint32_t)((int32_t)(t9 + t10) >> 0x1fu);
                }
                else
                {
                    eax = eax - 1u;
                    if (eax == 1u)
                    {
                        t2 = xi_ld8(XI_PTR(unsigned char *, arg2) + (11));
                        t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
                        arg_0x14 = (uint32_t)(arg3);
                        if ((uint32_t)((int32_t)(t2 + 7u) >> 3u) == 0u)
                        {
                            ecx = t3 - (uint32_t)((int32_t)(t2 + 7u) >> 3u);
                            edx = arg3;
                            edi = arg4;
                            loc_10 = arg3;
                        }
                        else
                        {
                            eax = (uint32_t)((int32_t)(t2 + 7u) >> 3u);
                            ecx = t3 - (uint32_t)((int32_t)(t2 + 7u) >> 3u);
                            edx = arg3;
                            esi = eax;
                            edi = arg4;
L_102f7d37: ;
                            t4 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)(t4 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)))));
                            if (esi != 1u)
                            {
                                eax = (eax & 0xffffff00u) | t4;
                                edx = edx + 1u;
                                esi = esi - 1u;
                                edi = edi + 1u;
                                goto L_102f7d37;
                            }
                            edx = edx + 1u;
                            edi = edi + 1u;
                            loc_10 = edx;
                        }
                        if (ecx != 0u)
                        {
                            loc_8 = arg4;
                            loc_14 = ecx;
L_102f7d4e: ;
                            t5 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                            t6 = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (0));
                            t7 = xi_ld8(XI_PTR(unsigned char *, loc_8) + (0));
                            arg_0x14 = (uint32_t)(arg_0x14 + 1u);
                            if ((int32_t)(t5 - t7) >= 0)
                            {
                                eax = t5 - t7;
                                ecx = t6;
                                edx = t6 - t7;
                                esi = t7;
                                edi = edi + 1u;
                                loc_8 = loc_8 + 1u;
                                loc_18 = t5;
                                loc_c = eax;
                            }
                            else
                            {
                                eax = t5 - t7;
                                ecx = t6;
                                edx = t6 - t7;
                                esi = t7;
                                edi = edi + 1u;
                                loc_8 = loc_8 + 1u;
                                loc_18 = t5;
                                loc_c = -eax;
                            }
                            if ((int32_t)edx >= 0)
                            {
                                ebx = edx;
                            }
                            else
                            {
                                ebx = edx;
                                ebx = -ebx;
                            }
                            if ((int32_t)(eax + edx) >= 0)
                            {
                                eax = eax + edx;
                            }
                            else
                            {
                                eax = eax + edx;
                                eax = -eax;
                            }
                            if ((int32_t)loc_c > (int32_t)ebx) goto L_102f7d97;
                            if ((int32_t)loc_c <= (int32_t)eax) goto L_102f7da0;
L_102f7d97: ;
                            if ((int32_t)ebx <= (int32_t)eax)
                            {
                                ecx = loc_18;
                            }
                            else
                            {
                                ecx = esi;
                            }
L_102f7da0: ;
                            xi_st8(XI_PTR(unsigned char *, loc_10) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, loc_10) + (0)) + (uint8_t)ecx)));
                            if (loc_14 != 1u)
                            {
                                loc_10 = loc_10 + 1u;
                                loc_14 = loc_14 - 1u;
                                goto L_102f7d4e;
                            }
                        }
                    }
                    else
                    {
                        eax = eax - 1u;
                        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-36)));
                        (D3DX_png_warning(0u, arg1, 0x10348998u, in_eax, in_edx, in_edx, &pnx_callee_edx), 0u);
                        t1 = machine_edx;
                        xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0u));
                        edx = t1;
                    }
                }
            }
        }
L_102f7e3f: ;
    }
    *out_edx = edx;
    return;
}
