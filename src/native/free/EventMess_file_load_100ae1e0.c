/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae1e0 */
#define XI_TYPED
#include "EventMess_file_load_100ae1e0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

uintptr_t EventMess_file_load(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10003710_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae1fb;
        case 2:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae214;
        case 3:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae21b;
        case 4:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae234;
        case 5:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae23b;
        case 6:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae254;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae268;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae270;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae284;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae2b5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ae2ca;
        default:
            break;
    }
E_100ae1e0:;
    ((struct o_104896e4 *)&g_10489108.a_0[375])->f_0_1 = (uint8_t)0u;
    g_104886d8 = (uint16_t)((uint16_t)arg1);
    if (((uint16_t)arg1) < 0x7d0u)
    {
    E_100ae214:;
        if (((uint16_t)arg1) < 0x3e8u)
        {
        E_100ae234:;
            if (((uint16_t)arg1) < 0x100u)
            {
            E_100ae254:;
                *out_eax = in_eax;
                t7 = Scene_GetTableValue(0x6bu, in_edx, out_edx);
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
                edi = (uint32_t)t7 + ((uint16_t)arg1);
            }
            else
            {
            E_100ae23b:;
                *out_eax = in_eax;
                t5 = Scene_GetTableValue(0x6eu, in_edx, out_edx);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
                edi = ((uint32_t)t5 + ((uint16_t)arg1)) - 0x100u;
            }
        }
        else
        {
        E_100ae21b:;
            *out_eax = in_eax;
            t3 = Scene_GetTableValue(0x6cu, in_edx, out_edx);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
            edi = ((uint32_t)t3 + ((uint16_t)arg1)) - 0x3e8u;
        }
    }
    else
    {
    E_100ae1fb:;
        *out_eax = in_eax;
        t1 = Scene_GetTableValue(0x6du, in_edx, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        edi = ((uint32_t)t1 + ((uint16_t)arg1)) - 0x7d0u;
    }
E_100ae268:;
    if (g_10487e88 != edi)
    {
        goto L_100ae284;
    }
E_100ae270:;
    t9 = g_10487e84;
    g_10489908 = t9;
    ((struct o_104896e4 *)&g_10489108.a_0[375])->f_0_1 = (uint8_t)2u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)t9;
L_100ae284:;
E_100ae284:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-16) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)g_10662dcc, edi, eax, edx, in_esi, out_ecx, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    t12 = g_10662dcc;
    *(&g_10489108.a_5e0[66]) = t10;
    *out_edx = t11;
    t13 = (XI_AT(-72) TextInputFiles_FileMngQueueFileNumKind2((struct o_101c4820_0 *)t12, edi, edi, 0u, 0u, (uintptr_t)(((struct o_104896e4 *)&g_10489108.a_0[375])), (uintptr_t)c_100ae2d0, 0u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    E_100ae2b5:;
        *out_eax = eax;
        t16 = (ErrorReport_NoOpVarargsA(), 0u);
        ((struct o_104896e4 *)&g_10489108.a_0[375])->f_0_1 = (uint8_t)0xffu;
        eax = t16;
    }
E_100ae2ca:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventMess_file_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) EventMess_file_load(((a0) == 0x100ae1fbu ? 1u : (a0) == 0x100ae214u ? 2u : (a0) == 0x100ae21bu ? 3u : (a0) == 0x100ae234u ? 4u : (a0) == 0x100ae23bu ? 5u : (a0) == 0x100ae254u ? 6u : (a0) == 0x100ae268u ? 7u : (a0) == 0x100ae270u ? 8u : (a0) == 0x100ae284u ? 9u : (a0) == 0x100ae2b5u ? 10u : (a0) == 0x100ae2cau ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
