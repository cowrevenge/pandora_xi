/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101444f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_do_GetItemDataMenber_wrapper_101444f0.h"
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"

uint32_t YkWndListItem_do_GetItemDataMenber_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_101444fb: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + esi * 2u)) == 0u) goto L_1014451f;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + esi * 2u));
    if ((uint16_t)eax == 0xffffu) goto L_1014451f;
    t1 = (uint16_t)eax + 0x7400u;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkWndListItem_do_GetItemDataMenber(t1, eax, 0u, 0u, edi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_10144521: ;
    if ((int32_t)(esi + 1u) < 12)
    {
        esi = esi + 1u;
        edi = eax + edi;
        goto L_101444fb;
    }
    edi = eax + edi;
    return edi;
L_1014451f: ;
    eax = 0u;
    goto L_10144521;
    return eax;
}
