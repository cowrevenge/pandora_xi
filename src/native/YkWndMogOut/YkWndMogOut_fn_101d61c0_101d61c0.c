/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d61c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMogOut_fn_101d61c0_101d61c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t YkWndMogOut_fn_101d61c0(struct YkWndMogOut *self, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = 0u;
        goto L_101d621a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((int8_t)(uintptr_t)(self->field_0x14) <= 0)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x14);
        goto L_101d620a;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x14);
    if ((int8_t)eax > 10) goto L_101d620a;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1037ec30u + (uint32_t)(int8_t)eax * 4u));
    self->field_0x16 = (uint8_t)(0u);
;
    self->field_0x1c = (void *)(uintptr_t)(t1);
;
    if (xi_ld16(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ebx = in_ebx;
L_101d61ed: ;
        t2 = (self->field_0x16);
        self->field_0x16 = (uint8_t)((uint8_t)(t2 + 1u));
;
        if (xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)(t2 + 1u) * 2u)) != 0u)
        {
            ebx = (ebx & 0xffffff00u) | (uint8_t)(t2 + 1u);
            goto L_101d61ed;
        }
    }
    self->field_0x18 = (uint8_t)(0u);
;
    self->field_0x19 = (uint8_t)(0u);
;
    self->field_0x1a = (uint8_t)(0u);
;
    *out_edx = 0u;
    return (uint32_t)(eax);
L_101d620a: ;
    t3 = ((uint32_t)(uintptr_t)self->field_0x8);
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101d621a: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
