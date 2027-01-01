/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d61c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMogOut_fn_101d61c0_101d61c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t YkWndMogOut_fn_101d61c0(struct YkWndMogOut *self, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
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
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) <= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_101d620a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    if ((int8_t)eax > 10) goto L_101d620a;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1037ec30u + (uint32_t)(int8_t)eax * 4u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t1));
    if (xi_ld16(XI_PTR(unsigned char *, t1)) == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ebx = in_ebx;
L_101d61ed: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint8_t)((uint8_t)(t2 + 1u)));
        if (xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)(t2 + 1u) * 2u)) != 0u)
        {
            ebx = (ebx & 0xffffff00u) | (uint8_t)(t2 + 1u);
            goto L_101d61ed;
        }
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint8_t)(0u));
    *out_edx = 0u;
    return eax;
L_101d620a: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = 0u;
    t4 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, eax, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101d621a: ;
    *out_edx = edx;
    return eax;
}
