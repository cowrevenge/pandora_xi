/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023dbb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "IwLoadCharInfo_1023dbb0.h"
#include "IwLoadCharInfo_inner_step_100db6f0.h"
#include "NT_NT_SYS_getArea_100db7d0.h"
#include "NT_NT_SYS_getLv_100db7e0.h"
#include "NT_NT_SYS_getWorldName_100db7a0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NT_SYS_getChrStatus_100db6e0.h"
#include "NT_SYS_getEuip_100db770.h"
#include "NT_SYS_getFaceNo_100db730.h"
#include "NT_SYS_getHair_100db750.h"
#include "NT_SYS_getJob_100db720.h"
#include "NT_SYS_getMonsNo_100db710.h"
#include "NT_SYS_getRenameFlag_100db700.h"
#include "NT_SYS_getSize_100db760.h"
#include "NT_SYS_getTownNo_100db740.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcLoginGetTotalCharacters_100ef790.h"

uint32_t IwLoadCharInfo(uintptr_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    struct x_menu_conf1 *t11;
    uint32_t t12;
    uintptr_t t13;
    struct x_menu_conf1 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint16_t *t45;
    uint32_t t46;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct x_menu_conf1 *t8;
    uintptr_t t9;
    uint32_t zf;
    t1 = (gcLoginGetTotalCharacters(&pnx_callee_eax), pnx_callee_eax);
    t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    edi = (*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + 0x34u;
    eax = 0u;
    ecx = 0x2c0u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10164b80_v91 *)t2)->f_14 = 0u;
    ((struct o_10164b80_v91 *)t2)->f_18 = 0u;
    ((struct o_10164b80_v91 *)t2)->f_1c = 0u;
    ((struct o_10164b80_v91 *)t2)->f_20 = 0u;
    ((struct o_10164b80_v91 *)t2)->f_24 = 0u;
    ((struct o_10164b80_v91 *)t2)->f_2c = 0u;
    ((struct o_10164b80_v91 *)t2)->f_32_1 = (uint8_t)0u;
    ((struct o_10164b80_v91 *)t2)->f_30_1 = (uint8_t)((uint8_t)((uint32_t)eax | 0xffu));
    ((struct o_10164b80_v91 *)t2)->f_31_1 = (uint8_t)((uint8_t)((uint32_t)eax | 0xffu));
    t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
    ((struct o_10164b80_v19 *)t3)->f_1c = 0u;
    edi = t3 + 0x20u;
    eax = 0u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_2c = 1u;
    t4 = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
    ((struct o_10164b80_v19 *)t4)->f_30 = 1u;
    t5 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    ((struct o_10164b80_v91 *)t5)->f_20 = 0u;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_24 = 0u;
    eax = t5;
    edx = t4;
    ebx = 0u;
    ebp = 0u;
    edi = 0u;
    loc_4 = t1;
    loc_c = 0u;
L_1023dc3e:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = NT_SYS_getChrStatus(ebx, (*out_eax), out_ecx, out_edx);
    t7 = (*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
        loc_8 = t6;
        if (eax == 1u)
        {
            goto L_1023dc64;
        }
        if (eax != 2u)
        {
            goto L_1023dec6;
        }
    L_1023dc64:;
        *out_eax = eax;
        t8 = ((struct x_menu_conf1 *)NT_SYS_getChrName(ebx, (*out_eax), out_ecx, out_edx));
        esi = (uintptr_t)t8;
        edi = (uintptr_t)(&g_1034f2b8);
        ecx = 2u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = *((uint8_t *)esi);
                uint8_t b = ((struct o_100e3650_v71 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (!zf)
            {
                break;
            }
        }
        if (!zf)
        {
            t9 = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
            ((struct o_10164b80_v19 *)t9)->f_20 = 1u;
            t10 = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
            ((struct o_10164b80_v19 *)t10)->f_28 = 1u;
            *out_eax = t10;
            t11 = ((struct x_menu_conf1 *)NT_SYS_getChrName(ebx, (*out_eax), out_ecx, out_edx));
            eax = (uintptr_t)t11;
            ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
            edx = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x44, 0x88) + ((int32_t)ebp) * XI_BY(1, 5)));
        L_1023dcd5:;
            t12 = *((uint8_t *)eax);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t12);
            if (((uint8_t)t12) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_1023dcd5;
            }
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            *out_eax = eax;
            *out_ecx = g_103601bc;
            t13 = g_103601bc;
            t14 = ((struct x_menu_conf1 *)NT_NT_SYS_getWorldName(ebx, (*out_eax), out_ecx, out_edx));
            t15 = (*out_ecx);
            eax = (uintptr_t)t14;
            ecx = t15;
            edx = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x54, 0xa8) + ((int32_t)ebp) * XI_BY(1, 5)));
        L_1023dcf5:;
            t16 = *((uint8_t *)eax);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t16);
            if (((uint8_t)t16) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t16;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_1023dcf5;
            }
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            t17 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)t17 + XI_BY(0x64, 0xc8) + ((int32_t)ebp) * XI_BY(1, 5))) = (uint32_t)ebx;
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x68, 0xd0) + ((int32_t)ebp) * XI_BY(1, 5))) = 1u;
            *out_eax = t17;
            t18 = (uint32_t)NetCellFont_GetRecordWordFwd(ebx, (*out_eax), out_ecx, out_edx);
            t19 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)t19 + XI_BY(0x70, 0xe0) + ((int32_t)ebp) * XI_BY(1, 5))) = t18;
            *out_edx = t19;
            t20 = NT_SYS_getMonsNo(ebx, (*out_eax), out_ecx, out_edx);
            t21 = (*out_edx);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x74, 0xe8) + ((int32_t)ebp) * XI_BY(1, 5))) = t20;
            t22 = NT_SYS_getJob(ebx, (*out_eax), out_ecx, out_edx);
            t23 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)t23 + XI_BY(0x78, 0xf0) + ((int32_t)ebp) * XI_BY(1, 5))) = t22;
            *out_edx = t23;
            t24 = NT_SYS_getFaceNo(ebx, (*out_eax), out_ecx, out_edx);
            t25 = (*out_edx);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x7c, 0xf8) + ((int32_t)ebp) * XI_BY(1, 5))) = t24;
            t26 = NT_SYS_getTownNo(ebx, (*out_eax), out_ecx, out_edx);
            t27 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)t27 + XI_BY(0x80, 0x100) + ((int32_t)ebp) * XI_BY(1, 5))) = t26;
            *out_edx = t27;
            t28 = NT_SYS_getHair(ebx, (*out_eax), out_ecx, out_edx);
            t29 = (*out_edx);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x84, 0x108) + ((int32_t)ebp) * XI_BY(1, 5))) = t28;
            t30 = NT_SYS_getSize(ebx, (*out_eax), out_ecx, out_edx);
            t31 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)t31 + XI_BY(0x88, 0x110) + ((int32_t)ebp) * XI_BY(1, 5))) = t30;
            *out_edx = t31;
            t32 = NT_NT_SYS_getLv(ebx, (*out_eax), out_ecx, out_edx);
            t33 = (*out_edx);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x8c, 0x118) + ((int32_t)ebp) * XI_BY(1, 5))) = t32;
            t34 = IwLoadCharInfo_inner_step(ebx, (*out_eax), out_ecx, out_edx);
            t35 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)t35 + XI_BY(0x90, 0x120) + ((int32_t)ebp) * XI_BY(1, 5))) = t34;
            *out_edx = t35;
            t36 = NT_SYS_getRenameFlag(ebx, (*out_eax), out_ecx, out_edx);
            t37 = (*out_edx);
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x94, 0x128) + ((int32_t)ebp) * XI_BY(1, 5))) = t36;
            if (loc_8 != 1u)
            {
                edx = t37;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x98, 0x130) + ((int32_t)ebp) * XI_BY(1, 5))) = 1u;
            }
            else
            {
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x98, 0x130) + ((int32_t)ebp) * XI_BY(1, 5))) = 0u;
                t38 = (uint32_t)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_24 + 1u;
                ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_24 = t38;
                ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_20 = (uint32_t)((uint32_t)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_20 + 1u);
                edx = t38;
            }
            if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x8c, 0x118) + ((int32_t)ebp) * XI_BY(1, 5)))) != 0u)
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
            }
            else
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)eax + XI_BY(0x8c, 0x118) + ((int32_t)ebp) * XI_BY(1, 5))) = 1u;
            }
            *out_eax = eax;
            *out_ecx = g_103601bc;
            *out_edx = edx;
            t39 = g_103601bc;
            t40 = NT_NT_SYS_getArea(ebx, (*out_eax), out_ecx, out_edx);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            t43 = StringPageDestroyAll((void *)(*out_ecx), t40, (*out_edx), 4u, t40, &pnx_callee_eax, out_ecx, out_edx);
            if (t43 != 0)
            {
                eax = t43;
            }
            else
            {
                eax = (uintptr_t)(&g_103881b8);
            }
            ecx = (uintptr_t)((struct x_menu_conf1 *)eax);
            edx = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x34, 0x68) + ((int32_t)ebp) * XI_BY(1, 5)));
        L_1023de7e:;
            t44 = *((uint8_t *)ecx);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t44);
            if (((uint8_t)t44) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | t44;
                ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_1023de7e;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | t44;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            *out_eax = (uint32_t)eax;
            t45 = ((uint16_t *)NT_SYS_getEuip(ebx, (uint32_t)(*out_eax), out_ecx, out_edx));
            eax = (uintptr_t)t45;
            ecx = 0u;
            edx = ebp + 0x9cu;
            esi = 1u;
        L_1023de9c:;
            t46 = ((uint16_t *)eax)[(int32_t)((uint32_t)ecx)];
            *(uint16_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) = (uint16_t)((uint16_t)t46);
            if (((int32_t)(((uint32_t)ecx) + 1u)) < 8)
            {
                ecx = ((uint32_t)ecx) + 1u;
                edx = ((uint32_t)edx) + 2u;
                esi = (((uint32_t)esi) & 0xffff0000u) | t46;
                goto L_1023de9c;
            }
            edx = ((uint32_t)edx) + 2u;
            ebp = ebp + 0xb0u;
        }
        else
        {
            if (loc_8 != 1u)
            {
                edx = 0u;
            }
            else
            {
                ((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_24 = 1u;
                ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_20 = (uint32_t)((uint32_t)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_20 + 1u);
                edx = 0u;
            }
        }
        eax = loc_c + 1u;
        edi = loc_c + 1u;
        loc_c = loc_c + 1u;
    }
L_1023dec6:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 16)
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_1023dc3e;
    }
    if (((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_24 == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
        if (loc_4 == 0x10u)
        {
            ((struct o_10164b80_v19 *)eax)->f_24 = 2u;
        }
    }
    return (uint32_t)edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwLoadCharInfo(a0, a1, a2, a3, a4) IwLoadCharInfo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
