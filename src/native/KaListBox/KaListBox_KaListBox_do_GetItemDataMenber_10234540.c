/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234540 */
#define XI_TYPED
#include "KaListBox_KaListBox_do_GetItemDataMenber_10234540.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

void KaListBox_KaListBox_do_GetItemDataMenber(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234553;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234565;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234577;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234581;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234587;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102345cb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102345e5;
        default:
            break;
    }
    if ((*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c));
    E_10234553:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = KaListBox_fn_10233f70((struct o_10233f70_0 *)((struct o_10232770_13 *)ecx), arg1);
        t2 = (*out_edx);
        if (t1 != 0)
        {
            eax = t1;
            edx = t2;
        E_10234565:;
            *out_eax = eax;
            *out_edx = edx;
            t3 = (uint32_t)(XI_AT(-20) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t4 = (*out_edx);
            if (t3 != 0u)
            {
                edx = t4;
                ebx = t3;
            E_10234577:;
                if (((struct o_10234540_v68 *)ebx)->f_1594 != 0u)
                {
                    eax = ((struct o_10234540_v68 *)ebx)->f_1594;
                E_10234581:;
                    if ((*((uint16_t *)eax)) != 0u)
                    {
                    E_10234587:;
                        ((struct o_10234540_1 *)self)->f_64 = (uint32_t)((uint8_t)arg1);
                        *out_eax = (uintptr_t)((struct o_10233ba0_v26 *)ebx)->f_1594;
                        t5 = (uintptr_t)((struct o_10233ba0_v26 *)ebx)->f_1594;
                        t6 = *((struct o_10233ba0_v26 *)ebx)->f_1594;
                        t7 = ((XI_AT(-16) KaListBox_free_buffers((struct o_10221a30_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                        t8 = (*out_edx);
                        *out_edx = t8;
                        {
                            pnx_callee_eax = (*out_eax);
                            *out_ecx = self;
                            t9 = (uint32_t)((XI_AT(-32) KaMenuMagicSel_fn_10221900(0u, 0u, (uint16_t)t6, 8u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t10 = (*out_edx);
                        t11 = (XI_AT(-24) KaListBox_SetListCnt((struct o_10221a80_0 *)self, (uint16_t)t6, 0u, (*out_edi), t10, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                        ((struct o_10234540_1 *)self)->f_1c = (uintptr_t)c_102345f0;
                        if (((int32_t)((uint16_t)t6)) <= 0)
                        {
                            goto L_102345e5;
                        }
                        eax = t11;
                        esi = (uint16_t)t6;
                        edi = 0u;
                    L_102345cb:;
                    E_102345cb:;
                        t12 = ((struct o_102342c0_v28 *)ebx)->f_1598[(int32_t)((uint32_t)edi)];
                        *out_eax = eax;
                        t13 = (XI_AT(-20) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t12, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)esi))
                        {
                            eax = t13;
                            edi = (uint32_t)edi + 1u;
                            goto L_102345cb;
                        }
                    }
                }
            }
        }
    }
L_102345e5:;
E_102345e5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_do_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) KaListBox_KaListBox_do_GetItemDataMenber(((a0) == 0x10234553u ? 1u : (a0) == 0x10234565u ? 2u : (a0) == 0x10234577u ? 3u : (a0) == 0x10234581u ? 4u : (a0) == 0x10234587u ? 5u : (a0) == 0x102345cbu ? 6u : (a0) == 0x102345e5u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
