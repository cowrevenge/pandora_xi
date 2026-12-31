/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d5fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_part_is_hidden_100d5fe0.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"
#include "config_get_value_10193850.h"

uint32_t XiSkeletonActor_XiSkeletonActor_part_is_hidden(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (config_get_value(0xbeu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        if (t1 == 1u)
        {
            edx = t2;
            goto L_100d6039;
        }
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t3 = XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), ebx, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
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
    return (uint32_t)(eax);
L_100d600d: ;
    if (arg1 != 1u)
    {
        edx = in_edx;
        goto L_100d6052;
    }
    ebx = 0x31317721u;
    goto L_100d6017;
}
