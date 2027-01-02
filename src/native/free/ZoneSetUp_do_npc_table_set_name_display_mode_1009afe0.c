/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009afe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "config_get_value_10193850.h"
#include "npc_table_set_name_display_mode_1008aa80.h"

uintptr_t ZoneSetUp_do_npc_table_set_name_display_mode(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    if (g_10480af0.a_0[(uint16_t)arg1] == 0)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        goto L_1009b3d0;
    }
    eax = g_10480af0.a_0[(uint16_t)arg1];
    if (((uint8_t)arg3) != 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg3);
        goto L_1009b168;
    }
    if (((struct o_1009afe0_2 *)arg2)->f_10 != 0xffffu)
    {
        goto L_1009b14b;
    }
    ((struct o_1009afe0_2 *)arg2)->f_10 = (uint16_t)0u;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_ee = (uint8_t)2u;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_fc != ((struct o_1009afe0_2 *)arg2)->f_0_2)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        edi = ((uint32_t)arg2 & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_0_2;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 1u);
        ((struct o_10077950_v12 *)eax)->f_fc = (uint16_t)((uint16_t)edi);
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_fe != 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ((struct o_10077950_v12 *)eax)->f_f4_2 = (uint16_t)(((struct o_10077950_v12 *)eax)->f_f4_2 | 2u);
        ((struct o_10077950_v12 *)eax)->f_fe = (uint16_t)0u;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_100 != 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 4u);
        ((struct o_10077950_v12 *)eax)->f_100 = (uint16_t)0u;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_102 != 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 8u);
        ((struct o_10077950_v12 *)eax)->f_102 = (uint16_t)0u;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_104 != 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 0x10u);
        ((struct o_10077950_v12 *)eax)->f_104 = (uint16_t)0u;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_106 != 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 0x20u);
        ((struct o_10077950_v12 *)eax)->f_106 = (uint16_t)0u;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_108 != 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 0x40u);
        ((struct o_10077950_v12 *)eax)->f_108 = (uint16_t)0u;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_10a == 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 0x80u);
        ((struct o_10077950_v12 *)eax)->f_10a = (uint16_t)0u;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_10c == 0u)
    {
        goto L_1009b3d0;
    }
    esi = g_10480af0.a_0[(uint16_t)arg1];
    ((struct o_10077950_v12 *)esi)->f_10c = (uint16_t)0u;
    ((struct o_10077950_v12 *)esi)->f_f5_1 = (uint8_t)(((struct o_10077950_v12 *)esi)->f_f5_1 | 1u);
    return eax;
L_1009b14b:;
    if (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 5u) & 1u)
    {
        ecx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 5u;
    }
    else
    {
        ecx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 5u;
        if (((struct o_10077950_v12 *)eax)->f_210 == 0u)
        {
            ((struct o_10077950_v12 *)eax)->f_ee = (uint8_t)0u;
        }
    }
L_1009b168:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_ef == ((uint32_t)((int8_t)((struct o_1009afe0_2 *)arg2)->f_1_1)))
    {
        edx = ((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_ef;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_1009afe0_2 *)arg2)->f_1_1;
        edx = ((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_ef;
        ((struct o_10077950_v12 *)eax)->f_ef = (uint8_t)((uint8_t)((uint32_t)ecx));
        t1 = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 | 1u;
        ((struct o_10077950_v12 *)eax)->f_120_4 = t1;
    }
    if ((((uint32_t)((int8_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_ef)) - 1u) > 7u)
    {
        eax = 0u;
        ecx = ((uint32_t)((int8_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_ef)) - 1u;
        ebp = 0u;
        goto L_1009b1ca;
    }
    ecx = ((uint32_t)((int8_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_ef)) - 1u;
    t2 = g_1009b3d8[g_1009b3e0[(int32_t)((uint32_t)ecx)]];
    edx = g_1009b3e0[(int32_t)((uint32_t)ecx)];
    switch (t2 - 0)
    {
        case 0x1009b1bdu:
            goto L_1009b1bd;
        case 0x1009b1c3u:
            goto L_1009b1c3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1009b1bd:;
    eax = 0u;
    ebp = 0u;
L_1009b1ca:;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    t3 = npc_table_set_name_display_mode((uint16_t)arg1, eax);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    *out_ecx = t4;
    t6 = XiEvent_CodeEntityRenderFlagsMulti_shared_step_c((uint16_t)arg1, ebp);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_b((uint16_t)arg1, 0u);
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (((uint16_t)arg1) == ((uint32_t)((int16_t)g_10485f7a.f_0_2)))
    {
        ecx = t9;
        goto L_1009b29a;
    }
    ecx = t9;
    edx = t10;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_78 & 0xff000000u) != 0u)
    {
        goto L_1009b29a;
    }
    eax = g_10480af0.a_0[(uint16_t)arg1];
    if (((struct o_10077950_v12 *)eax)->f_ee != 0u)
    {
        goto L_1009b29a;
    }
    *out_ecx = (uint32_t)ecx;
    {
        pnx_callee_eax = eax;
        t11 = (config_get_value(0xa5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    if (t11 == 0)
    {
        ecx = t12;
        goto L_1009b29a;
    }
    ebx = 1u;
    ebp = (uintptr_t)(&g_1032d678);
L_1009b22c:;
    if ((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[(uint16_t)arg1]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)ebx))) * XI_BY(2, 6))) == ((uint16_t)((ebx << 0xcu) | ((struct o_1009afe0_v116 *)ebp)->f_0)))
    {
        ecx = (uint32_t)((int8_t)ebx);
    }
    else
    {
        eax = ((ebx << 0xcu) & 0xffff0000u) | ((uint16_t)((ebx << 0xcu) | ((struct o_1009afe0_v116 *)ebp)->f_0));
        ecx = (uint32_t)((int8_t)ebx);
        edx = g_10480af0.a_0[(uint16_t)arg1];
        cf = (*(uint16_t *)((unsigned char *)(g_10480af0.a_0[(uint16_t)arg1]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)ebx))) * XI_BY(2, 6))) < ((uint16_t)((ebx << 0xcu) | ((struct o_1009afe0_v116 *)ebp)->f_0));
        pf = PARITY((uint8_t)((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[(uint16_t)arg1]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)ebx))) * XI_BY(2, 6))) - ((uint16_t)((ebx << 0xcu) | ((struct o_1009afe0_v116 *)ebp)->f_0))));
        zf = ((uint16_t)((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[(uint16_t)arg1]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)ebx))) * XI_BY(2, 6))) - ((uint16_t)((ebx << 0xcu) | ((struct o_1009afe0_v116 *)ebp)->f_0)))) == 0u;
        sf = ((int16_t)((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[(uint16_t)arg1]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)ebx))) * XI_BY(2, 6))) - ((uint16_t)((ebx << 0xcu) | ((struct o_1009afe0_v116 *)ebp)->f_0)))) < 0;
        of = (((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[(uint16_t)arg1]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)ebx))) * XI_BY(2, 6))) ^ ((uint16_t)((ebx << 0xcu) | ((struct o_1009afe0_v116 *)ebp)->f_0))) & ((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[(uint16_t)arg1]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)ebx))) * XI_BY(2, 6))) ^ ((uint16_t)((*(uint16_t *)((unsigned char *)(g_10480af0.a_0[(uint16_t)arg1]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)ebx))) * XI_BY(2, 6))) - ((uint16_t)((ebx << 0xcu) | ((struct o_1009afe0_v116 *)ebp)->f_0)))))) >> 0xfu;
        *(uint16_t *)((unsigned char *)edx + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)ecx)) * XI_BY(2, 6)) = (uint16_t)((uint16_t)((uint32_t)eax));
        ((struct o_10077950_v12 *)edx)->f_f4_2 = (uint16_t)((uint16_t)(((struct o_10077950_v12 *)edx)->f_f4_2 | (1u << (((uint32_t)ecx) & 0x1fu))));
    }
    if ((uintptr_t)((((struct o_1009afe0_v116 *)ebp) + (1))) < (uintptr_t)(&g_1032d68c))
    {
        ebx = ebx + 1u;
        ebp = (uintptr_t)((((struct o_1009afe0_v116 *)ebp) + (1)));
        goto L_1009b22c;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_fc == ((struct o_1009afe0_2 *)arg2)->f_0_1)
    {
        ecx = ((struct o_1009afe0_2 *)arg2)->f_0_1;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = ((struct o_1009afe0_2 *)arg2)->f_0_1;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 1u);
        ((struct o_10077950_v12 *)eax)->f_fc = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
L_1009b36a:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_108 == ((struct o_1009afe0_2 *)arg2)->f_c)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_c;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_c;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 0x40u);
        ((struct o_10077950_v12 *)eax)->f_108 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_10a == ((struct o_1009afe0_2 *)arg2)->f_e)
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_e;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 0x80u);
        ((struct o_10077950_v12 *)eax)->f_10a = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_10c != ((struct o_1009afe0_2 *)arg2)->f_10)
    {
        esi = g_10480af0.a_0[(uint16_t)arg1];
        edi = ((uint32_t)arg2 & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_10;
        ((struct o_10077950_v12 *)esi)->f_10c = (uint16_t)((uint16_t)edi);
        ((struct o_10077950_v12 *)esi)->f_f5_1 = (uint8_t)(((struct o_10077950_v12 *)esi)->f_f5_1 | 1u);
    }
L_1009b3d0:;
    return eax;
L_1009b1c3:;
    eax = 1u;
    ebp = 1u;
    goto L_1009b1ca;
L_1009b29a:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_fc == ((struct o_1009afe0_2 *)arg2)->f_0_1)
    {
        ecx = ((struct o_1009afe0_2 *)arg2)->f_0_1;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = ((struct o_1009afe0_2 *)arg2)->f_0_1;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 1u);
        ((struct o_10077950_v12 *)eax)->f_fc = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_fe == ((struct o_1009afe0_2 *)arg2)->f_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_2;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_2;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 2u);
        ((struct o_10077950_v12 *)eax)->f_fe = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_100 == ((struct o_1009afe0_2 *)arg2)->f_4)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_4;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_4;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 4u);
        ((struct o_10077950_v12 *)eax)->f_100 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_102 == ((struct o_1009afe0_2 *)arg2)->f_6)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_6;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_6;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 8u);
        ((struct o_10077950_v12 *)eax)->f_102 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_104 == ((struct o_1009afe0_2 *)arg2)->f_8)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_8;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_8;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 0x10u);
        ((struct o_10077950_v12 *)eax)->f_104 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_106 == ((struct o_1009afe0_2 *)arg2)->f_a)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_a;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)arg1];
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_1009afe0_2 *)arg2)->f_a;
        ((struct o_10077950_v12 *)eax)->f_f4_1 = (uint8_t)(((struct o_10077950_v12 *)eax)->f_f4_1 | 0x20u);
        ((struct o_10077950_v12 *)eax)->f_106 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    goto L_1009b36a;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_do_npc_table_set_name_display_mode(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)ZoneSetUp_do_npc_table_set_name_display_mode((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
