/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f0035 */
#define XI_TYPED
#include "D3DX_png_do_bgr_102f0035.h"

void D3DX_png_do_bgr(uintptr_t arg1, struct o_102c3440_1 *arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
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
    if ((((struct o_102f0035_0 *)arg1)->f_8 & 2u) == 0u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_102f0035_0 *)arg1)->f_8;
    }
    else
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_102f0035_0 *)arg1)->f_8;
        if (((struct o_102f0035_0 *)arg1)->f_9 != 8u)
        {
            eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_102f0035_0 *)arg1)->f_9;
            ecx = ((struct o_102f0035_0 *)arg1)->f_0;
            if (((uint8_t)((uint32_t)eax)) == 0x10u)
            {
                if (((uint8_t)edx) != 2u)
                {
                    if (((uint8_t)edx) == 6u)
                    {
                        if (ecx != 0)
                        {
                            eax = (uintptr_t)(&arg2->p_1);
                            esi = ecx;
                        L_102f00d5:;
                            t9 = ((uint8_t *)eax)[-1];
                            t10 = ((uint8_t *)eax)[3];
                            ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t10);
                            t11 = ((uint8_t *)eax)[4];
                            ((uint8_t *)eax)[3] = (uint8_t)((uint8_t)t9);
                            t12 = *((uint8_t *)eax);
                            *((uint8_t *)eax) = (uint8_t)((uint8_t)t11);
                            ((uint8_t *)eax)[4] = (uint8_t)((uint8_t)t12);
                            if (esi != 1u)
                            {
                                eax = (uintptr_t)(((uint8_t *)eax) + (8));
                                ecx = (((uint32_t)ecx | t9) & 0xffffff00u) | t12;
                                edx = ((edx | t10) & 0xffffff00u) | t11;
                                esi = (uint32_t)esi - 1u;
                                goto L_102f00d5;
                            }
                            edx = ((edx | t10) & 0xffffff00u) | t11;
                        }
                    }
                }
                else
                {
                    if (ecx != 0)
                    {
                        eax = (uintptr_t)(&arg2->p_1);
                        esi = ecx;
                    L_102f00a8:;
                        t5 = ((uint8_t *)eax)[-1];
                        t6 = ((uint8_t *)eax)[3];
                        ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t6);
                        t7 = ((uint8_t *)eax)[4];
                        ((uint8_t *)eax)[3] = (uint8_t)((uint8_t)t5);
                        t8 = *((uint8_t *)eax);
                        *((uint8_t *)eax) = (uint8_t)((uint8_t)t7);
                        ((uint8_t *)eax)[4] = (uint8_t)((uint8_t)t8);
                        if (esi != 1u)
                        {
                            eax = (uintptr_t)(((uint8_t *)eax) + (6));
                            ecx = (((uint32_t)ecx | t5) & 0xffffff00u) | t8;
                            edx = ((edx | t6) & 0xffffff00u) | t7;
                            esi = (uint32_t)esi - 1u;
                            goto L_102f00a8;
                        }
                        edx = ((edx | t6) & 0xffffff00u) | t7;
                    }
                }
            }
        }
        else
        {
            ecx = ((struct o_102f0035_0 *)arg1)->f_0;
            if (((uint8_t)edx) != 2u)
            {
                if (((uint8_t)edx) == 6u)
                {
                    if (ecx != 0)
                    {
                        eax = (uintptr_t)arg2;
                        esi = ecx;
                    L_102f0083:;
                        t3 = ((struct o_102c3440_v64 *)eax)->f_2;
                        t4 = ((struct o_102c3440_v64 *)eax)->f_0;
                        ((struct o_102c3440_v64 *)eax)->f_0 = (uint8_t)((uint8_t)t3);
                        ((struct o_102c3440_v64 *)eax)->f_2 = (uint8_t)((uint8_t)t4);
                        if (esi != 1u)
                        {
                            eax = (uintptr_t)((((struct o_102c3440_v64 *)eax) + (1)));
                            ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
                            edx = (edx & 0xffffff00u) | t4;
                            esi = (uint32_t)esi - 1u;
                            goto L_102f0083;
                        }
                        edx = (edx & 0xffffff00u) | t4;
                    }
                }
            }
            else
            {
                if (ecx != 0)
                {
                    eax = (uintptr_t)arg2;
                    esi = ecx;
                L_102f0063:;
                    t1 = ((struct o_102c3440_v78 *)eax)->f_2;
                    t2 = ((struct o_102c3440_v78 *)eax)->f_0;
                    ((struct o_102c3440_v78 *)eax)->f_0 = (uint8_t)((uint8_t)t1);
                    ((struct o_102c3440_v78 *)eax)->f_2 = (uint8_t)((uint8_t)t2);
                    if (esi != 1u)
                    {
                        eax = (uintptr_t)((((struct o_102c3440_v78 *)eax) + (1)));
                        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
                        edx = (edx & 0xffffff00u) | t2;
                        esi = (uint32_t)esi - 1u;
                        goto L_102f0063;
                    }
                    edx = (edx & 0xffffff00u) | t2;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_do_bgr(a0, a1, a2, a3) D3DX_png_do_bgr((uintptr_t)(uintptr_t)(a0), (struct o_102c3440_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
