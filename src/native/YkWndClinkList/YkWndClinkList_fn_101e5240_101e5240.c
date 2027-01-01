/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_fn_101e5240_101e5240.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndClinkList_fn_101e5240(struct YkWndClinkList *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x184u));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t3));
    *out_eax = t4;
    t5 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5)) + 0x184u));
    t7 = xi_ld32(XI_PTR(unsigned char *, t5));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint16_t)(0x707u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint8_t)(7u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint8_t)(0u));
    *out_edx = t7;
    return 0u;
}
