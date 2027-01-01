/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbd90 */
#define XI_TYPED
#include "YkWndMapList_EnableEdit_101fbd90.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

/* not converted yet: XiTextInputContext_ctor */
#ifdef XI_JUDGE32
#include "XiTextInputContext_ctor_101c5be0.h"
#ifdef XI_STACK
#define XiTextInputContext_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(XiTextInputContext_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiTextInputContext_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(XiTextInputContext_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiTextInputContext_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_ctor(sp, ...) (XiTextInputContext_ctor)(__VA_ARGS__)
#endif
uintptr_t YkWndMapList_EnableEdit(struct o_101fbd90_0 *self, uintptr_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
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
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    struct o_1014ef20_v30 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (g_10663888 != 0)
    {
        ecx = g_10663888;
        if (self->f_8 != 0)
        {
            if (((int32_t)self->f_14) >= 0)
            {
                eax = self->f_14;
                if (((int32_t)eax) < 10)
                {
                    if (self->f_38 != 0)
                    {
                        edx = (uint32_t)eax * 5u;
                        eax = self->f_38;
                    }
                    else
                    {
                        edx = (uint32_t)eax * 5u;
                        edi = (((uint32_t)eax * 0x16u) + (uint32_t)ecx) + 0x6d4u;
                        {
                            l_8.f_0 = in_edi;
                            l_4.f_0 = in_esi;
                            pnx_callee_eax = reg_eax;
                            *out_edx = edx;
                            t1 = ((struct o_1014ef20_v30 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, &reg_ecx, out_edx)));
                        }
                        t2 = (uint32_t)(*out_edx);
                        if (t1 == 0)
                        {
                            edx = t2;
                            eax = 0u;
                        }
                        else
                        {
                            eax = (uintptr_t)t1;
                            edx = t2;
                            *out_edx = edx;
                            t3 = XiTextInputContext_ctor(-44, (uintptr_t)((struct o_1014ef20_v30 *)eax), (uintptr_t)c_101fbd80, edi + 4u, 0x14au, 0xfu, 0x114u, 5u, 0xfu, (uintptr_t)self, 0u, &pnx_callee_eax, &reg_ecx);
                            t4 = (uint32_t)(*out_edx);
                            eax = t3;
                            edx = t4;
                        }
                        self->f_38 = eax;
                    }
                    {
                        pnx_callee_eax = eax;
                        *out_edx = edx;
                        pnx_callee_esi = reg_esi;
                        ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t5 = (uint32_t)(*out_edx);
                    t6 = self->f_38;
                    ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t6, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                    ((struct o_101443a0_v2 *)self->f_8)->f_61 = (uint8_t)0u;
                    ((struct o_101443a0_v2 *)self->f_8)->f_62 = (uint8_t)0u;
                }
            }
        }
    }
    return reg_eax;
}

#undef XiTextInputContext_ctor
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_EnableEdit(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndMapList_EnableEdit((struct o_101fbd90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
