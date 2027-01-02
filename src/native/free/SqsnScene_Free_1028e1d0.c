/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028e1d0 */
#define XI_TYPED
#include "SqsnScene_Free_1028e1d0.h"
#include "SqObject_Release_10285760.h"
#include "SqgxTexture_FreeSlot_10281a90.h"
#include "sqMemFree_10276110.h"

uintptr_t SqsnScene_Free(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    if (((int32_t)g_103ba68c) < 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_103ba68c;
        ((XI_AT(-24) SqgxTexture_FreeSlot(self, eax, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        g_103ba68c = 0xffffffffu;
        ecx = t1;
        edx = t2;
    }
    if (((struct o_1028e1d0_4 *)arg_0x4)->f_14 == 0u)
    {
        edi = (uintptr_t)((struct o_1028e1d0_4 *)arg_0x4);
    }
    else
    {
        edi = (uintptr_t)((struct o_1028e1d0_4 *)arg_0x4);
        t3 = ((struct o_1028e1d0_4 *)edi)->f_18;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-32) sqMemFree(t3, (uintptr_t)(&g_103ba694), 0x5du, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    if (((struct o_1028e1d0_v23 *)edi)->f_20 != 0u)
    {
        t6 = ((struct o_1028e1d0_v23 *)edi)->f_24;
        *out_ecx = t6;
        (XI_AT(-32) sqMemFree(t6, (uintptr_t)(&g_103ba694), 0x5fu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t7 = (uint32_t)(*out_ecx);
        t8 = ((struct o_1028e1d0_v23 *)edi)->f_28;
        *out_ecx = t7;
        *out_edx = t8;
        (XI_AT(-44) sqMemFree(t8, (uintptr_t)(&g_103ba694), 0x60u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    if (((struct o_1028e1d0_v23 *)edi)->f_44 != 0u)
    {
        zf = ((struct o_1028e1d0_v23 *)edi)->f_44 == 0u;
        sf = ((int32_t)((struct o_1028e1d0_v23 *)edi)->f_44) < 0;
        arg_0x4 = 0u;
        if (!(zf || sf))
        {
            esi = 0u;
        L_1028e24d:;
            if ((*(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 4)) != 0u)
            {
                eax = ((struct o_1028e1d0_v23 *)edi)->f_48;
                ecx = *(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 4);
                zf = (*(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 4)) == 0u;
                sf = ((int32_t)(*(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 4))) < 0;
                if (!(zf || sf))
                {
                    ebx = 0u;
                    ebp = 0u;
                L_1028e260:;
                    if ((*(uint32_t *)(ebx + *(uintptr_t *)(eax + esi + 40) + 12)) != 0u)
                    {
                        ecx = *(uint32_t *)(ebx + *(uintptr_t *)(eax + esi + 40) + 12);
                        eax = (uint32_t)ebx + (*(uint32_t *)(eax + esi + 40));
                        (XI_AT(-24) SqObject_Release((*out_edx), eax, out_ecx, out_edx));
                    }
                    if ((*(uint32_t *)(ebx + *(uintptr_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 40) + 20)) == 0u)
                    {
                        ecx = ((struct o_1028e1d0_v23 *)edi)->f_48;
                        edx = *(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 40);
                    }
                    else
                    {
                        eax = *(uint32_t *)(ebx + *(uintptr_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 40) + 20);
                        ecx = ((struct o_1028e1d0_v23 *)edi)->f_48;
                        edx = *(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 40);
                        *out_edx = (uint32_t)edx;
                        (XI_AT(-32) sqMemFree(eax, (uintptr_t)(&g_103ba694), 0x6bu, 0u, &pnx_callee_eax, out_ecx, out_edx));
                        t11 = (*out_edx);
                        t12 = *(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 40);
                        *(uint32_t *)(ebx + t12 + 20) = 0u;
                        ecx = t12;
                        edx = t11;
                    }
                    if (((int32_t)(ebp + 1u)) < ((int32_t)(*(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 4))))
                    {
                        eax = ((struct o_1028e1d0_v23 *)edi)->f_48;
                        ebx = (uint32_t)ebx + 0x90u;
                        ebp = ebp + 1u;
                        goto L_1028e260;
                    }
                }
                t13 = *(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 40);
                (XI_AT(-32) sqMemFree(t13, (uintptr_t)(&g_103ba694), 0x6fu, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t14 = *(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 36);
                *out_edx = t14;
                (XI_AT(-44) sqMemFree(t14, (uintptr_t)(&g_103ba694), 0x70u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t15 = (*out_edx);
                *(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 40) = 0u;
                *(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_48 + 36) = 0u;
                edx = t15;
            }
            t16 = ((uint32_t)arg_0x4) + 1u;
            t17 = ((struct o_1028e1d0_v23 *)edi)->f_44;
            t18 = (uint32_t)arg_0x4;
            arg_0x4 = t16;
            if (((int32_t)(t18 + 1u)) < ((int32_t)t17))
            {
                esi = (uint32_t)esi + 0x2cu;
                goto L_1028e24d;
            }
            ecx = t17;
        }
        t19 = ((struct o_1028e1d0_v23 *)edi)->f_48;
        *out_ecx = ecx;
        *out_edx = t19;
        (XI_AT(-32) sqMemFree(t19, (uintptr_t)(&g_103ba694), 0x75u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t20 = (uint32_t)(*out_ecx);
        t21 = (uint32_t)(*out_edx);
        ecx = t20;
        edx = t21;
    }
    if (((struct o_1028e1d0_v23 *)edi)->f_34 != 0u)
    {
        eax = ((struct o_1028e1d0_v23 *)edi)->f_34;
        if (((int32_t)((uint32_t)eax)) > 0)
        {
            ebx = 0u;
            esi = 0u;
        L_1028e328:;
            if ((*(uint32_t *)(esi + ((struct o_1028e1d0_v23 *)edi)->f_40 + 4)) != 0u)
            {
                eax = (uint32_t)esi + (uint32_t)((struct o_1028e1d0_v23 *)edi)->f_40;
                t22 = ((struct o_100030c0_v5 *)eax)->f_8;
                *out_ecx = t22;
                *out_edx = edx;
                (XI_AT(-32) sqMemFree(t22, (uintptr_t)(&g_103ba694), 0x7au, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t23 = (uint32_t)(*out_ecx);
                t24 = (uint32_t)(*out_edx);
                ecx = t23;
                edx = t24;
            }
            if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)((struct o_1028e1d0_v23 *)edi)->f_34))
            {
                ebx = ((uint32_t)ebx) + 1u;
                esi = (uint32_t)esi + 0x30u;
                goto L_1028e328;
            }
        }
        t25 = ((struct o_1028e1d0_v23 *)edi)->f_40;
        (XI_AT(-32) sqMemFree(t25, (uintptr_t)(&g_103ba694), 0x7du, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_Free(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) SqsnScene_Free((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
