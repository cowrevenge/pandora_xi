/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f9c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnName_OnInitialUpdatePrimitive_1023f9c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t CIwHnName_OnInitialUpdatePrimitive(struct o_1023f9c0_0 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_100057d0_v234 *t1;
    uintptr_t t10;
    struct o_10164860_v3 *t11;
    struct o_10164860_v3 *t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_101a54f0_v8 *t5;
    uint32_t t6;
    struct o_101a54f0_v8 *t7;
    struct o_10164860_v3 *t8;
    uintptr_t t9;
    if ((*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x34, 0x68))) == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)(*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x34, 0x68)));
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)(*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x34, 0x68)));
        *out_eax = (uintptr_t)((struct o_1012d4d0_9 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_1012d4d0_9 *)ecx)->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1012d4d0_9 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = ((struct o_101a54f0_v8 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t5;
        edx = t6;
        *out_eax = (uintptr_t)((struct o_101a54f0_v8 *)eax);
        t7 = ((struct o_101a54f0_v8 *)(XI_AT(-44) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_101a54f0_v8 *)eax), (uintptr_t)c_1023f940, (uintptr_t)(&self->a_0[0].f_14_4), 0x14au, 0xfu, 0x114u, 6u, 0xfu, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx)));
        eax = (uintptr_t)t7;
    }
    t8 = *(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    *(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x34, 0x68)) = ((struct o_1012d4d0_9 *)eax);
    t8->f_5d = (uint8_t)0u;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1012d4d0_9 *)eax);
        *out_edx = (uintptr_t)t8;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    t10 = (uintptr_t)(*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x34, 0x68)));
    ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t10, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    (*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    t11 = *(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t11->f_86 = (uint8_t)0u;
    t12 = *(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t12->f_84 = (uint8_t)0u;
    t13 = self->a_0[0].f_24_4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = t13;
    *out_edx = (uintptr_t)t11;
    return (uintptr_t)t12;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnName_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CIwHnName_OnInitialUpdatePrimitive((struct o_1023f9c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
