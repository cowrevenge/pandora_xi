/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d5fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_part_is_hidden_100d5fe0.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"
#include "config_get_value_10193850.h"

void XiSkeletonActor_XiSkeletonActor_part_is_hidden(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((self->field_0x840) >> 8u & 1u << (arg1 & 0x1fu) & 0x3ffu) == 0u)
    {
        eax = (self->field_0x840) >> 8u & 1u << (arg1 & 0x1fu);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x840) >> 8u & 1u << (arg1 & 0x1fu);
        if (arg1 != 0u) goto L_100d600d;
        ebx = 0x31307721u;
L_100d6017: ;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (config_get_value(0xbeu, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        if (t1 == 1u)
        {
            edx = t2;
            goto L_100d6039;
        }
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t3 = XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), ebx, 0u, 0u, eax, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t4 = machine_edx;
        if ((uint8_t)t3 == 0u)
        {
            eax = t3;
            edx = t4;
            goto L_100d6052;
        }
        edx = t4;
L_100d6039: ;
        t5 = (self->field_0x840) & (~(1u << (arg1 & 0x1fu)) << 8u | 0xfffc00ffu);
        self->field_0x840 = (uint32_t)(t5);
;
        eax = t5;
    }
L_100d6052: ;
    *out_edx = edx;
    return;
L_100d600d: ;
    if (arg1 != 1u)
    {
        edx = in_edx;
        goto L_100d6052;
    }
    ebx = 0x31317721u;
    goto L_100d6017;
}
