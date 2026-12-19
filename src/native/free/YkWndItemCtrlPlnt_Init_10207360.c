/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlnt_Init_10207360.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t YkWndItemCtrlPlnt_Init(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    t5 = gcItemMaxSpaceGet(t2, (uint32_t *)(uintptr_t)(out_ecx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        ebx = 0u;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t2;
        ebx = 0u;
        edi = 0u;
L_1020737c: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t8 = CTkInspect_fn_100eb490(ebp, edi, (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            eax = t8;
            ecx = t9;
            edx = t10;
        }
        else
        {
            eax = t8;
            edx = t10;
            esi = t8;
            *out_eax = eax;
            *out_edx = edx;
            t11 = (XI_GLOBAL(uint32_t, 0x10621808u));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t12 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t11), xi_ld16(XI_PTR(unsigned char *, esi) + (0)), eax, t11, edi, edx, esi, edi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if (t12 == 0u)
            {
                eax = t12;
                ecx = t13;
                edx = t14;
            }
            else
            {
                eax = t12;
                ecx = t13;
                edx = t14;
                t15 = xi_ld8(XI_PTR(unsigned char *, eax) + (435));
                xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)((uint8_t)(t15 + 1u)));
                t16 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
                xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)((uint8_t)((uint8_t)(t15 + 1u) - 1u)));
                if ((uint16_t)t16 != 0xcu)
                {
                    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)(t15 + 1u) - 1u);
                }
                else
                {
                    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)(t15 + 1u) - 1u);
                    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (17)) & 0x40u) != 0u)
                    {
                        ebx = ebx + 1u;
                    }
                }
            }
        }
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t17 = gcItemMaxSpaceGet(ebp, (uint32_t *)(uintptr_t)(out_ecx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)(uint8_t)t17)
        {
            eax = (uint8_t)t17;
            ecx = t18;
            edx = t19;
            edi = edi + 1u;
            goto L_1020737c;
        }
        eax = (uint8_t)t17;
    }
    return (eax & 0xffffff00u) | ebx != 0u;
    return eax;
}
