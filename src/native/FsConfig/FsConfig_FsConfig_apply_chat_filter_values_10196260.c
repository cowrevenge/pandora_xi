/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"
#include "SetChatFilterValue_10193bc0.h"
#include "config_get_value_10193850.h"

void FsConfig_FsConfig_apply_chat_filter_values(struct FsConfig *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    edi = 0u;
L_10196267: ;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_10196279;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi + (self->field_0x4) + 0xcu)) == 6u)
    {
        eax = (self->field_0x4);
        goto L_101962b0;
    }
    eax = (self->field_0x4);
L_10196279: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + (self->field_0x4) + 4u)) != 0x43u)
    {
        esi = edi + (self->field_0x4);
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t3));
    }
    else
    {
        esi = edi + (self->field_0x4);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (config_get_value(0xabu, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t1));
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_eax = t5;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t6 = (SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t5, t4, in_ebx, ecx, edi, t4, esi, t4, esi, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        eax = t6;
        ecx = t7;
        edx = t8;
    }
L_101962b0: ;
    if ((int32_t)(edi + 0x2cu) < 9108)
    {
        edi = edi + 0x2cu;
        goto L_10196267;
    }
    return;
}
