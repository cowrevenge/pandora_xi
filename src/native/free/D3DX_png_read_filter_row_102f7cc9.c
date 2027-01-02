/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7cc9 */
#define XI_TYPED
#include "D3DX_png_read_filter_row_102f7cc9.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_read_filter_row(uintptr_t arg4, struct o_102ef28c_0 *arg1, struct o_102c69ef_1 *arg2, uint8_t *arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t arg_0x14, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint8_t *loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_8;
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
    if (((uint32_t)arg_0x14) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)arg_0x14;
        if (((uint32_t)eax) == 1u)
        {
            if (((uint32_t)(((int32_t)(arg2->f_b + 7u)) >> 3u)) >= arg2->f_4)
            {
                edx = (uintptr_t)arg3;
            }
            else
            {
                eax = (uint32_t)(((int32_t)(arg2->f_b + 7u)) >> 3u);
                ecx = arg2->f_4;
                esi = (uintptr_t)(&arg3[(int32_t)((uint32_t)(((int32_t)(arg2->f_b + 7u)) >> 3u))]);
                ecx = ((uint32_t)ecx) - ((uint32_t)eax);
                edx = (uint32_t)esi - ((uint32_t)eax);
            L_102f7e36:;
                t12 = *((uint8_t *)edx);
                *((uint8_t *)esi) = (uint8_t)((uint8_t)(t12 + (*((uint8_t *)esi))));
                if (((uint32_t)ecx) != 1u)
                {
                    eax = (((uint32_t)eax) & 0xffffff00u) | t12;
                    ecx = ((uint32_t)ecx) - 1u;
                    edx = (uintptr_t)(((uint8_t *)edx) + (1));
                    esi = (uintptr_t)(((uint8_t *)esi) + (1));
                    goto L_102f7e36;
                }
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
            }
        }
        else
        {
            eax = ((uint32_t)eax) - 1u;
            if (((uint32_t)eax) == 1u)
            {
                if (arg2->f_4 == 0u)
                {
                    edx = in_edx;
                    goto L_102f7e3f;
                }
                eax = (uintptr_t)arg3;
                ecx = 0u;
                esi = arg2->f_4;
            L_102f7e06:;
                t11 = *(uint8_t *)((unsigned char *)arg4 + ((int32_t)((uint32_t)ecx)));
                *((uint8_t *)eax) = (uint8_t)((uint8_t)((*((uint8_t *)eax)) + t11));
                if (((uint32_t)ecx + 1u) < ((uint32_t)esi))
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (1));
                    ecx = (uint32_t)ecx + 1u;
                    goto L_102f7e06;
                }
                edx = ((uint32_t)arg4 & 0xffffff00u) | t11;
            }
            else
            {
                eax = ((uint32_t)eax) - 1u;
                if (((uint32_t)eax) == 1u)
                {
                    if (((uint32_t)(((int32_t)(arg2->f_b + 7u)) >> 3u)) == 0u)
                    {
                        ecx = arg2->f_4 - ((uint32_t)(((int32_t)(arg2->f_b + 7u)) >> 3u));
                        edx = in_edx;
                        esi = (uintptr_t)arg3;
                        edi = arg4;
                        goto L_102f7ddc;
                    }
                    eax = (uint32_t)(((int32_t)(arg2->f_b + 7u)) >> 3u);
                    ecx = arg2->f_4 - ((uint32_t)(((int32_t)(arg2->f_b + 7u)) >> 3u));
                    edx = in_edx;
                    esi = (uintptr_t)arg3;
                    edi = arg4;
                L_102f7dd1:;
                    t8 = *((uint8_t *)edi);
                    *((uint8_t *)esi) = (uint8_t)((uint8_t)((*((uint8_t *)esi)) + (t8 >> 1u)));
                    if (((uint32_t)eax) != 1u)
                    {
                        eax = ((uint32_t)eax) - 1u;
                        edx = ((uint32_t)edx & 0xffffff00u) | (t8 >> 1u);
                        esi = (uintptr_t)(((uint8_t *)esi) + (1));
                        edi = (uintptr_t)(((uint8_t *)edi) + (1));
                        goto L_102f7dd1;
                    }
                    edx = ((uint32_t)edx & 0xffffff00u) | (t8 >> 1u);
                    esi = (uintptr_t)(((uint8_t *)esi) + (1));
                    edi = (uintptr_t)(((uint8_t *)edi) + (1));
                L_102f7ddc:;
                    if (((uint32_t)ecx) == 0u)
                    {
                        goto L_102f7e3f;
                    }
                    ebx = (uintptr_t)arg3;
                L_102f7de0:;
                    t9 = *((uint8_t *)ebx);
                    t10 = *((uint8_t *)edi);
                    *((uint8_t *)esi) = (uint8_t)((uint8_t)((*((uint8_t *)esi)) + ((uint8_t)((uint32_t)(((int32_t)((t9 + t10) - ((uint32_t)(((int32_t)(t9 + t10)) >> 0x1fu)))) >> 1u)))));
                    if (((uint32_t)ecx) != 1u)
                    {
                        ecx = ((uint32_t)ecx) - 1u;
                        ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
                        esi = (uintptr_t)(((uint8_t *)esi) + (1));
                        edi = (uintptr_t)(((uint8_t *)edi) + (1));
                        goto L_102f7de0;
                    }
                    edx = (uint32_t)(((int32_t)(t9 + t10)) >> 0x1fu);
                }
                else
                {
                    eax = ((uint32_t)eax) - 1u;
                    if (((uint32_t)eax) == 1u)
                    {
                        t2 = arg2->f_b;
                        t3 = arg2->f_4;
                        arg_0x14 = (uintptr_t)arg3;
                        if (((uint32_t)(((int32_t)(t2 + 7u)) >> 3u)) == 0u)
                        {
                            ecx = t3 - ((uint32_t)(((int32_t)(t2 + 7u)) >> 3u));
                            edx = (uintptr_t)arg3;
                            edi = arg4;
                            loc_10 = arg3;
                        }
                        else
                        {
                            eax = (uint32_t)(((int32_t)(t2 + 7u)) >> 3u);
                            ecx = t3 - ((uint32_t)(((int32_t)(t2 + 7u)) >> 3u));
                            edx = (uintptr_t)arg3;
                            esi = (uint32_t)eax;
                            edi = arg4;
                        L_102f7d37:;
                            t4 = *((uint8_t *)edi);
                            *((uint8_t *)edx) = (uint8_t)((uint8_t)(t4 + (*((uint8_t *)edx))));
                            if (((uint32_t)esi) != 1u)
                            {
                                eax = (((uint32_t)eax) & 0xffffff00u) | t4;
                                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                                esi = ((uint32_t)esi) - 1u;
                                edi = (uintptr_t)(((uint8_t *)edi) + (1));
                                goto L_102f7d37;
                            }
                            edx = (uintptr_t)(((uint8_t *)edx) + (1));
                            edi = (uintptr_t)(((uint8_t *)edi) + (1));
                            loc_10 = ((uint8_t *)edx);
                        }
                        if (((uint32_t)ecx) != 0u)
                        {
                            loc_8 = arg4;
                            loc_14 = (uint32_t)ecx;
                        L_102f7d4e:;
                            t5 = *((uint8_t *)edi);
                            t6 = *((uint8_t *)arg_0x14);
                            t7 = *((uint8_t *)loc_8);
                            arg_0x14 = (uintptr_t)(((uint8_t *)arg_0x14) + (1));
                            if (((int32_t)(t5 - t7)) >= 0)
                            {
                                eax = t5 - t7;
                                ecx = t6;
                                edx = t6 - t7;
                                esi = t7;
                                edi = (uintptr_t)(((uint8_t *)edi) + (1));
                                loc_8 = (uintptr_t)(((uint8_t *)loc_8) + (1));
                                loc_18 = t5;
                                loc_c = (uint32_t)eax;
                            }
                            else
                            {
                                eax = t5 - t7;
                                ecx = t6;
                                edx = t6 - t7;
                                esi = t7;
                                edi = (uintptr_t)(((uint8_t *)edi) + (1));
                                loc_8 = (uintptr_t)(((uint8_t *)loc_8) + (1));
                                loc_18 = t5;
                                loc_c = -((uint32_t)eax);
                            }
                            if (((int32_t)edx) >= 0)
                            {
                                ebx = edx;
                            }
                            else
                            {
                                ebx = edx;
                                ebx = -(uint32_t)ebx;
                            }
                            if (((int32_t)(((uint32_t)eax) + (uint32_t)edx)) >= 0)
                            {
                                eax = ((uint32_t)eax) + (uint32_t)edx;
                            }
                            else
                            {
                                eax = ((uint32_t)eax) + (uint32_t)edx;
                                eax = -((uint32_t)eax);
                            }
                            if (((int32_t)loc_c) > ((int32_t)ebx))
                            {
                                goto L_102f7d97;
                            }
                            if (((int32_t)loc_c) <= ((int32_t)((uint32_t)eax)))
                            {
                                goto L_102f7da0;
                            }
                        L_102f7d97:;
                            if (((int32_t)ebx) <= ((int32_t)((uint32_t)eax)))
                            {
                                ecx = loc_18;
                            }
                            else
                            {
                                ecx = (uint32_t)esi;
                            }
                        L_102f7da0:;
                            *loc_10 = (uint8_t)((uint8_t)((*loc_10) + ((uint8_t)((uint32_t)ecx))));
                            if (loc_14 != 1u)
                            {
                                loc_10 = loc_10 + (1);
                                loc_14 = loc_14 - 1u;
                                goto L_102f7d4e;
                            }
                        }
                    }
                    else
                    {
                        eax = ((uint32_t)eax) - 1u;
                        (XI_AT(-48) D3DX_png_warning(0u, (struct o_102ef252_1 *)arg1, (uintptr_t)(&g_10348998), reg_eax, in_edx, out_edx));
                        t1 = (uint32_t)(*out_edx);
                        *arg3 = (uint8_t)0u;
                        edx = t1;
                    }
                }
            }
        }
    L_102f7e3f:;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_filter_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) D3DX_png_read_filter_row((uintptr_t)(uintptr_t)(a0), (struct o_102ef28c_0 *)(uintptr_t)(a1), (struct o_102c69ef_1 *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
