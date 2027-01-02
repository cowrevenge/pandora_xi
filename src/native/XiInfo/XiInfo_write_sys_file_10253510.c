/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253510 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiInfo_write_sys_file_10253510.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"

uintptr_t XiInfo_write_sys_file(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10001520_v178 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)arg1) > 3)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        if (((struct o_10389d0d *)&g_10389d08.p_5)->a_0[(int32_t)((uint32_t)arg1)].f_0 == 0u)
        {
            eax = (((uint32_t)arg1 * 5u) & 0xffffff00u) | ((struct o_10389d0d *)&g_10389d08.p_5)->a_0[(int32_t)((uint32_t)arg1)].f_0;
            edx = in_edx;
        }
        else
        {
            if (((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0 != 0)
            {
                ecx = self;
                edx = (uint32_t)in_edx & 0xffffff00u;
                goto L_10253577;
            }
            eax = ((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0;
            t1 = (uint32_t)((struct o_10389d10 *)&g_10389d08.a_8[0])->a_0[(int32_t)((uint32_t)arg1)].f_0 + 1u;
            *out_eax = eax;
            *out_ecx = t1;
            *out_edx = (uint32_t)in_edx & 0xffffff00u;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                t2 = ((struct o_10001520_v178 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, out_ecx, out_edx)));
            }
            t3 = (*out_ecx);
            t4 = (uint32_t)(*out_edx);
            ((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0 = (uintptr_t)t2;
            if (t2 == 0)
            {
                ecx = t3;
                edx = t4;
            }
            else
            {
                edi = (uintptr_t)t2;
                t5 = (uint32_t)((struct o_10389d10 *)&g_10389d08.a_8[0])->a_0[(int32_t)((uint32_t)arg1)].f_0 + 1u;
                eax = 0u;
                ecx = t5 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = t5 & 3u;
                while (ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                edx = t5;
            }
            if (((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0 == 0)
            {
                eax = ((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0;
                edx = (((uint32_t)edx) & 0xffffff00u) | 1u;
                goto L_102535c5;
            }
            edx = (((uint32_t)edx) & 0xffffff00u) | 1u;
        L_10253577:;
            if (((int32_t)arg3) <= 0)
            {
                eax = arg3;
            }
            else
            {
                ebx = in_ebx & 0xffffff00u;
                edi = 0u;
            L_10253586:;
                if ((*(uint8_t *)(edi + ((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0)) != (*(uint8_t *)(arg2 + edi)))
                {
                    eax = (uint32_t)edi + (uint32_t)((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0;
                    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(arg2 + edi));
                    goto L_10253596;
                }
                eax = (uint32_t)edi + (uint32_t)((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0;
                ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(arg2 + edi));
                if (((uint8_t)edx) == 0u)
                {
                    goto L_1025359a;
                }
            L_10253596:;
                *((uint8_t *)eax) = (uint8_t)((uint8_t)ecx);
                ebx = (ebx & 0xffffff00u) | 1u;
            L_1025359a:;
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg3))
                {
                    edi = (uint32_t)edi + 1u;
                    goto L_10253586;
                }
                if (((uint8_t)ebx) == 0u)
                {
                    eax = arg3;
                }
                else
                {
                    if (g_10662dcc == 0)
                    {
                        eax = arg3;
                    }
                    else
                    {
                        ecx = g_10662dcc;
                        t6 = (uint32_t)((struct o_10389d10 *)&g_10389d08.a_8[0])->a_0[(int32_t)((uint32_t)arg1)].f_0 + 1u;
                        t7 = ((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)((uint32_t)arg1)].f_0;
                        t8 = *(uint32_t *)(r_10389d08 + ((int32_t)((uint32_t)arg1)) * XI_BY(20, 32));
                        *out_eax = t7;
                        *out_edx = t8;
                        {
                            *out_ecx = ecx;
                            t9 = (XI_AT(-32) TextInputFiles_FileMngSubmitPath3F4Kind3((*out_eax), t8, t7, out_ecx, out_edx, t6, 0u));
                        }
                        t10 = (*out_edx);
                        eax = t9;
                        edx = t10;
                    }
                }
            }
        }
    }
L_102535c5:;
    *out_edx = edx;
    return eax;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_write_sys_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) XiInfo_write_sys_file((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
