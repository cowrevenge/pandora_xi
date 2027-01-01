/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232a40 */
#define XI_TYPED
#include "MenuPanelsSubD_do_EnableDrawScroll_a_10232a40.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"
#include "recv_do_gcZoneSendQueSearch_10098fe0.h"

/* not converted yet: MenuPanelsSubD_do_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#ifdef XI_STACK
#define MenuPanelsSubD_do_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(MenuPanelsSubD_do_GetItemDataMenber)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define MenuPanelsSubD_do_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(MenuPanelsSubD_do_GetItemDataMenber)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t MenuPanelsSubD_do_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanelsSubD_do_GetItemDataMenber(sp, ...) (MenuPanelsSubD_do_GetItemDataMenber)(__VA_ARGS__)
#endif
uintptr_t MenuPanelsSubD_do_EnableDrawScroll_a(void *self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
            t1 = (MenuPanelsSubD_test_global_indirect(&pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            *out_ecx = ecx;
            *out_edx = edx;
            t4 = ((uint32_t)MenuPanelsSubD_do_GetItemDataMenber(-12, 0x0u, (uint32_t)arg1 - 0x2000u, (uint32_t)arg1 - 0x2000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
            t5 = (uintptr_t)((void *)(*out_ecx));
            t6 = (*out_edx);
            if (((uint8_t)t4) != 0u)
            {
                eax = t4;
                edx = t6;
            }
            else
            {
                ecx = t5;
                edx = t6;
                *out_edx = edx;
                t7 = recv_do_gcZoneSendQueSearch(((void *)(*out_ecx)), 0u, arg1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
                t8 = (*out_edx);
                t9 = g_10668ed0;
                g_10668edc = 0u;
                if (t9 == 0)
                {
                    eax = t7;
                    edx = t8;
                }
                else
                {
                    eax = t7;
                    ecx = t9;
                    edx = t8;
                    if (((struct o_1022f370_v1 *)ecx)->f_64 == 1u)
                    {
                        *out_eax = (uint32_t)eax;
                        *out_edx = edx;
                        t10 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)ecx, (*out_eax), out_ecx, out_edx);
                        t11 = (*out_edx);
                        t12 = (XI_AT(-8) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)g_10668ed0, t11, reg_esi, reg_esi, out_edx, &pnx_callee_esi, (*out_eax)));
                        t13 = (*out_edx);
                        ((struct o_1022f370_v1 *)g_10668ed0)->f_64 = 0u;
                        eax = t12;
                        edx = t13;
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef MenuPanelsSubD_do_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_EnableDrawScroll_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) MenuPanelsSubD_do_EnableDrawScroll_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
