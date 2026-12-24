/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10205a60_10205a60.h"
#include "YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910.h"
#include "config_get_value_10193850.h"

void YkWndPartySolo1_fn_10205a60(struct YkWndPartySolo1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
    if ((self->field_0x30) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x30);
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x30);
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (config_get_value(0x98u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        self->field_0x2c = (uint32_t)(t1);
;
        if (t1 != 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            pf = PARITY((uint8_t)t1);
            zf = t1 == 0u;
            sf = (int32_t)t1 < 0;
            t4 = 1u << (xi_ld8(XI_PTR(unsigned char *, 0x10385388u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u)) & 0x1fu);
            t5 = xi_ld8(XI_PTR(unsigned char *, 0x10385388u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u));
            self->field_0x2c = (uint32_t)(t4);
;
            ecx = (ecx & 0xffffff00u) | t5;
            edx = t4;
        }
        t6 = (self->field_0x2c);
        *out_eax = t6;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = (YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(t6, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        self->field_0x30 = (uint8_t)(1u);
;
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return;
}
