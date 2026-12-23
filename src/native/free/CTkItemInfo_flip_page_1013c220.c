/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013c220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_flip_page_1013c220.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void CTkItemInfo_flip_page(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662d98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t1), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 0u) goto L_1013c27f;
    eax = t2;
    ecx = t3;
    edx = t4;
    t5 = xi_ld8(self + (896));
    xi_st8(self + (896), (uint8_t)((uint8_t)(t5 + 1u)));
    if ((uint8_t)(t5 + 1u) <= 2u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t5 + 1u);
        edx = (edx & 0xffffff00u) | (uint8_t)(t5 + 1u);
        goto L_1013c24f;
    }
    xi_st8(self + (896), (uint8_t)(0u));
    return;
L_1013c24f: ;
    if (xi_ld8(self + (897)) == 0u)
    {
        edx = edx & 0xffffff00u;
        goto L_1013c25f;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(self + (897));
    edx = edx & 0xffffff00u;
    if ((uint8_t)eax >= (uint8_t)ecx) goto L_1013c279;
L_1013c25f: ;
    if (xi_ld8(self + (898)) != (uint8_t)edx) goto L_1013c27f;
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 0xcu + 0x383u)) != 0xffu) goto L_1013c27f;
L_1013c279: ;
    xi_st8(self + (896), (uint8_t)((uint8_t)edx));
L_1013c27f: ;
    return;
}
