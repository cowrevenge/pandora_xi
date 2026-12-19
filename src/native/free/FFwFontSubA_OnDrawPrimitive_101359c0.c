/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101359c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnDrawPrimitive_101359c0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "equip_slot_index_from_id_10131680.h"

void FFwFontSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88)) < 1)
    {
        eax = in_eax;
        edx = in_edx;
        edi = in_edi;
    }
    else
    {
        ebx = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        edx = in_edx;
        ebp = 1u;
L_101359db: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-24)));
        t1 = equip_slot_index_from_id(ebp, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if ((int16_t)t1 < 0)
        {
            eax = t1;
        }
        else
        {
            edx = t2;
            edi = (uint32_t)(int16_t)t1;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            *out_ebx = ebx;
            *out_edi = edi;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t3 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), ebp, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_edx);
            if ((xi_ld8(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) & 3u) == 0u)
            {
                eax = (t3 & 0xffffff00u) | (xi_ld8(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) & 3u);
            }
            else
            {
                eax = (t3 & 0xffffff00u) | (xi_ld8(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) & 3u);
                edx = t4;
                if ((uint8_t)eax != 2u)
                {
                    if ((uint8_t)eax == 1u)
                    {
                        t8 = xi_ld16(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x7au));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
                        t9 = (XI_GLOBAL(uint32_t, 0x10621808u));
                        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                        t10 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t9), t8, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t11 = (*out_ecx);
                        if (t10 == 0u)
                        {
                            eax = t10;
                        }
                        else
                        {
                            ecx = t11;
    edi = (uint32_t)(uintptr_t)(edi * 4u + (uint32_t)(uintptr_t)(self) + 0x7au);
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
                            t12 = xi_ld32(pnx_sp0 + (-6));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
                            t13 = xi_ld32(pnx_sp0 + (-8));
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
                            t14 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
                            *out_eax = t13;
                            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                            t15 = (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), t14, t13, t12, 0x3f800000u, 0u, 0x80808080u, eax, ebp, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            eax = t15;
                        }
                    }
                }
                else
                {
                    if (xi_ld32(self + (184)) != 0u)
                    {
                        ecx = xi_ld32(self + (184));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
                        t5 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
                        t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 1u;
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
                        *out_eax = t6;
                        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                        t7 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), t6, t5, 0x80808080u, 0u, 0u, ebp, ebx, ecx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        eax = t7;
                    }
                }
            }
        }
        if ((int32_t)(ebp + 1u) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88)))
        {
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88));
            ebx = xi_ld32(self + (8));
            ebp = ebp + 1u;
            loc_8 = 0u;
            loc_4 = 0u;
            goto L_101359db;
        }
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88));
        edi = xi_ld32(pnx_sp0 + (-24));
    }
    *out_ebx = in_ebx;
    *out_edi = edi;
    *out_edx = edx;
    return;
}
