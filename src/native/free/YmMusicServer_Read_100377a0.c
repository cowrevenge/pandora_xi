/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100377a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmMusicServer_Read_100377a0.h"
#include "CMoTask_Constructor_10074740.h"
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step_102455a0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

uintptr_t YmMusicServer_Read(void *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uintptr_t arg9, uintptr_t arg1, uintptr_t arg3, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10037350_v9 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg8 == 0u)
    {
        eax = arg8;
        ecx = (uintptr_t)self;
        edx = 5u;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg8 == 1u)
        {
            eax = arg8 - 1u;
            ecx = (uintptr_t)self;
            edx = arg9;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            if (arg8 != 2u)
            {
                eax = arg8 - 2u;
                ecx = (uintptr_t)self;
                edx = 0u;
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                *out_eax = arg8 - 2u;
                t1 = XI_CALL_AT(-16, (uintptr_t)g_10329400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t2 = xi_divu((uint32_t)t1, 6u);
                t3 = xi_modu((uint32_t)t1, 6u);
                eax = t2;
                ecx = 6u;
                edx = t3;
                ebx = (in_ebx & 0xffffff00u) | 1u;
            }
        }
    }
    if (((int32_t)edx) < 0)
    {
        ebp = 0u;
        goto L_100377f4;
    }
    esi = edx;
L_100377df:;
    *out_edx = edx;
    t4 = FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step(esi);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int8_t)t4) >= 0)
    {
        eax = t4;
        ecx = t5;
        goto L_100377f1;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((int32_t)((uint32_t)esi - 1u)) >= 0)
    {
        esi = (uint32_t)esi - 1u;
        goto L_100377df;
    }
    ebp = 0u;
L_100377f4:;
    if ((*(uintptr_t *)(r_10351718 + ((int32_t)((uint32_t)ebp)) * XI_BY(12, 24))) != 0)
    {
        edx = (uint32_t)ebp * 3u;
        edi = *(uintptr_t *)(r_10351718 + ((int32_t)((uint32_t)ebp)) * XI_BY(12, 24));
    }
    else
    {
        edx = (uint32_t)ebp * 3u;
        edi = arg1;
    }
    if (g_10463944 != edi)
    {
        g_10463944 = edi;
        *out_edx = (uint32_t)edx;
        t7 = ((struct o_10037350_v9 *)(XI_AT(-32) Mem_AllocFromArea(((void *)(*out_ecx)), 0x5cu, 4u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)));
        t8 = (*out_edx);
        t9 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t7, t8, out_edx);
        t10 = (*out_edx);
        g_1047d13c = (uint8_t)1u;
        if (t7 == 0)
        {
            eax = t9;
        }
        else
        {
            eax = t9;
            edx = t10;
            esi = (uintptr_t)t7;
            (XI_AT(-20) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10037350_v9 *)esi), eax, edx, &pnx_callee_eax, out_edx));
            t11 = (*out_edx);
            ((struct o_10037350_v9 *)esi)->f_0 = (struct o_n21871 *)c_1032a990;
            if (g_10463948 == 0)
            {
                ecx = (uintptr_t)g_10463948;
            }
            else
            {
                ecx = (uintptr_t)g_10463948;
                edx = t11;
                XI_CALL_AT(-16, (uintptr_t)((struct o_10037350_v24 *)ecx)->f_0->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10037350_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t12 = (*out_ecx);
                ecx = t12;
            }
            ((struct o_10037350_v9 *)esi)->f_35_1 = (uint8_t)0u;
            ((struct o_10037350_v9 *)esi)->f_34_1 = (uint8_t)((uint8_t)arg7);
            g_10463948 = (struct o_10037350_v24 *)((struct o_10037350_v9 *)esi);
            ((struct o_10037350_v9 *)esi)->f_44 = arg4;
            ((struct o_10037350_v9 *)esi)->f_3c = edi;
            ((struct o_10037350_v9 *)esi)->f_40 = arg3;
            ((struct o_10037350_v9 *)esi)->f_48 = arg5;
            ((struct o_10037350_v9 *)esi)->f_4c = arg6;
            ((struct o_10037350_v9 *)esi)->f_50 = ebp;
            ((struct o_10037350_v9 *)esi)->f_54_1 = (uint8_t)((uint8_t)ebx);
            if (((int32_t)arg6) < 30)
            {
                ((struct o_10037350_v9 *)esi)->f_4c = 0x1eu;
            }
            ((struct o_10037350_v9 *)esi)->f_38 = 0u;
            *out_eax = arg6;
            {
                pnx_callee_eax = (*out_eax);
                t13 = ((XI_AT(-24) glow_tasks_walk((uintptr_t)((struct o_10037350_v9 *)esi), 5u, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            eax = t13;
        }
    }
    return eax;
L_100377f1:;
    ebp = (uint32_t)((int8_t)eax);
    goto L_100377f4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_Read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) YmMusicServer_Read((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
