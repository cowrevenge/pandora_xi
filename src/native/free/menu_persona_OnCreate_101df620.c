/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df620 */
#define XI_TYPED
#include "menu_persona_OnCreate_101df620.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper_101df130.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t menu_persona_OnCreate(struct o_101df620_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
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
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_n22232 **t19;
    uint32_t t2;
    uint32_t t20;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = 0u;
L_101df626:;
    t1 = g_1037f1dc[(int32_t)((uint32_t)edi)];
    *out_eax = t1;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t2 = KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(((void *)(*out_ecx)), t1, edx, out_ecx, out_edx);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    self->a_60[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t2);
    if (((int32_t)((uint32_t)edi + 1u)) < 9)
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        edi = (uint32_t)edi + 1u;
        goto L_101df626;
    }
    ecx = (uintptr_t)t3;
    edx = t4;
    if (self->f_98 != 0)
    {
        eax = self->f_98;
    }
    else
    {
        eax = self->f_98;
        *out_eax = eax;
        t5 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x68u), out_eax, out_ecx, out_edx));
        t6 = (*out_edx);
        if (t5 == 0)
        {
            edx = t6;
            eax = 0u;
        }
        else
        {
            eax = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            t7 = ((XI_AT(-12) YkCommon_Init((struct o_101c8260_0 *)eax, in_ebp, in_ebx, edi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        self->f_98 = eax;
    }
    *out_eax = eax;
    *out_edx = edx;
    t9 = self->f_98;
    t10 = (XI_AT(-16) file_buffer_alloc_and_read(0u, (struct o_101c8290_1 *)t9, 0xau, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, (struct o_101c8290_1 *)in_esi, 0xau, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = Scene_GetTableValue(0x1au, t12, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = self->f_98;
    t16 = (uint32_t)(XI_AT(-16) file_read_whole_now(0u, (struct o_101c8380_1 *)t15, t13, in_ebx, edi, edx, in_esi, in_ebx, (struct o_101c8380_1 *)in_esi, t13, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = (get_font_by_index(2u, out_eax), ((struct o_n22232 **)(*out_eax)));
    t20 = (*t19)->f_6b0;
    self->f_49 = (uint8_t)0u;
    self->f_34 = t20;
    self->f_2e = (uint8_t)0u;
    self->f_2f = (uint8_t)6u;
    self->f_50 = 0xffffffffu;
    *out_edx = t20;
    return (uintptr_t)t19;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_persona_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_persona_OnCreate((struct o_101df620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
