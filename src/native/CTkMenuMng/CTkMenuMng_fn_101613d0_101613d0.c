/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101613d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_101613d0_101613d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"
#include "operator_delete_10311bf0.h"

void CTkMenuMng_fn_101613d0(struct CTkMenuMng *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg1 >= 1u)
    {
        if ((self->field_0x18) != 0u)
        {
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
            eax = (self->field_0x18);
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = Allocator_Generic(0x68u, in_eax, in_edx, &pnx_callee_edx);
            t2 = machine_edx;
            if (t1 == 0u)
            {
                edx = t2;
                eax = 0u;
            }
            else
            {
                eax = t1;
                edx = t2;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                t3 = ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
                t4 = machine_edx;
                eax = t3;
                edx = t4;
            }
            self->field_0x18 = (uint32_t)(eax);
;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t5 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, eax), 0x20u, in_ebp, in_ebx, eax, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t6 = in_ecx;
            t7 = machine_edx;
            t8 = Scene_GetTableValue(0x1fu, t7, t7, &pnx_callee_edx);
            t9 = machine_edx;
            *out_edx = t9;
            t10 = (self->field_0x18);
            file_read_whole_now(0u, XI_CAST(unsigned char *, t10), t8, in_ebp, in_ebx, t10, in_edi, edx, in_esi, in_ebx, edx, in_esi, t8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t11 = in_ecx;
            t12 = machine_edx;
            ecx = t11;
            edx = t12;
        }
        if ((self->field_0x20) == 0u)
        {
            eax = (self->field_0x20);
        }
        else
        {
            eax = (self->field_0x20);
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t13 = operator_delete(eax, eax);
            t14 = in_ecx;
            t15 = machine_edx;
            eax = t13;
            ecx = t14;
            edx = t15;
        }
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t16 = Allocator_Generic(0x200u, in_eax, edx, &pnx_callee_edx);
        t17 = machine_edx;
        self->m_ResourceDatas = (uint8_t)((uint8_t)arg1);
;
        self->field_0x20 = (uint32_t)(t16);
;
        t18 = (uint8_t)arg1 + 0x18837u;
        self->field_0x24 = (uint32_t)(t18);
;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), t18, t16, 0x200u, 0u, eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    }
    return;
}
