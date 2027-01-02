/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a89e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiControlActor_Constructor_100a89e0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "CTkInputCtrl_KeyEventRecvCallBack_10159400.h"
#include "CXiActor_ConstructBase_10081cf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiControlActor_CXiControlActor_FillHistory_100a5770.h"

uintptr_t CXiControlActor_Constructor(struct o_100a89e0_0 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((XI_AT(-16) CXiActor_ConstructBase((struct o_10081cf0_0 *)self, in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    self->f_0 = (struct o_10082220_v2 *)c_1032e3c8;
    *out_edx = t2;
    (ActorHandle_Constructor((struct o_100814a0_0 *)(&self->p_5a0)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    self->f_0 = (struct o_10082220_v2 *)c_1032dfc8;
    self->f_f4 = 0u;
    self->f_e0 = 0x3f800000u;
    self->f_f8_1 = (uint8_t)0u;
    self->f_f9_1 = (uint8_t)1u;
    self->f_fb_1 = (uint8_t)0u;
    self->f_103_1 = (uint8_t)0u;
    self->f_104_1 = (uint8_t)0u;
    self->f_102_1 = (uint8_t)0u;
    self->f_fc = 0u;
    self->f_100_1 = (uint8_t)0u;
    self->f_594 = 0u;
    self->f_598 = 0u;
    self->f_174 = 0u;
    self->f_178 = 0u;
    self->f_17c = (uint8_t)0u;
    self->f_160 = 0u;
    self->f_164 = 0xbf800000u;
    self->f_168 = 0u;
    self->f_16c = 0x3f800000u;
    if (g_1057876c == 0)
    {
        eax = 0x3f800000u;
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        CTkInputCtrl_KeyEventRecvCallBack(3u, (uintptr_t)c_100a8c20, ecx, (uintptr_t)c_100a8c20, out_ecx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        CTkInputCtrl_KeyEventRecvCallBack(2u, (uintptr_t)c_100a8c40, ecx, (uintptr_t)c_100a8c40, out_ecx);
        t7 = (*out_edx);
        if (((struct o_10020ba0_v258 *)g_1057876c)->f_50 != 1u)
        {
            eax = g_1057876c;
            edx = t7;
            self->f_fa_1 = (uint8_t)0u;
        }
        else
        {
            eax = g_1057876c;
            edx = t7;
            self->f_fa_1 = (uint8_t)1u;
        }
    }
    (XiActorHandle_SetActor((struct o_100814f0_0 *)(&self->p_5a0), 0, edx, out_edx), 0u);
    self->f_5ac = (uint16_t)0u;
    self->f_5ae = (uint16_t)0u;
    self->f_5b0 = (uint8_t)0u;
    self->a_108[0].f_0_4 = 0u;
    self->a_108[0].f_4_4 = 0u;
    self->a_108[0].f_8_4 = 0u;
    self->a_108[0].f_c_4 = 0u;
    self->a_108[2].f_8_4 = g_1035bc0c;
    self->a_108[2].f_c_4 = g_1035bc10;
    self->f_138 = g_1035bc14;
    self->f_13c = g_1035bc18;
    self->f_140 = 0x3e000000u;
    self->f_148 = 0u;
    self->f_144 = 0u;
    self->f_150 = g_1035bc1c;
    self->f_154 = g_1035bc20;
    self->f_158 = g_1035bc24;
    self->f_15c = g_1035bc28;
    self->f_14c = 0u;
    self->f_101_1 = (uint8_t)0u;
    self->a_108[1].f_0_4 = 0u;
    self->a_108[1].f_4_4 = 0u;
    self->a_108[1].f_8_4 = g_1035bc2c;
    self->a_108[1].f_c_4 = g_1035bc30;
    self->a_108[2].f_0_4 = g_1035bc34;
    t8 = g_1035bc38;
    self->f_5b1 = (uint8_t)0u;
    self->a_108[2].f_4_4 = t8;
    edx = (uintptr_t)(&self->p_388);
    ebx = 5u;
L_100a8bbd:;
    edi = (uintptr_t)(((unsigned char *)((struct o_100a89e0_v27 *)edx) - XI_BY(520, 1040)));
    eax = 0u;
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)((struct o_100a89e0_v27 *)edx);
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (ebx != 1u)
    {
        edx = (uintptr_t)(((unsigned char *)((struct o_100a89e0_v27 *)edx) + XI_BY(0x68, 0xd0)));
        ebx = ebx - 1u;
        goto L_100a8bbd;
    }
    edx = (uintptr_t)(((unsigned char *)((struct o_100a89e0_v27 *)edx) + XI_BY(0x68, 0xd0)));
    *out_edx = edx;
    t9 = (XI_AT(-16) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), edx, in_esi, &pnx_callee_eax, out_edx));
    t10 = (*out_edx);
    if (t9 != (uintptr_t)self)
    {
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        *out_edx = edx;
        ((XI_AT(-20) XiControlActor_CXiControlActor_FillHistory(0u, (struct o_100a5770_1 *)(&g_10487f1c), (uintptr_t)(&self->a_4[52]), eax, ebx, edi, edx, in_esi, edi, (struct o_100a5770_1 *)in_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
        t11 = (*out_edx);
        edx = t11;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_Constructor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CXiControlActor_Constructor((struct o_100a89e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
