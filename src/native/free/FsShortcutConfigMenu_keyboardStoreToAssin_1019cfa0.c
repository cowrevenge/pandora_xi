/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019cfa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"
#include "FsShortcutConfigMenu_store_key_binding_10123680.h"

void FsShortcutConfigMenu_keyboardStoreToAssin(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x29u);
    ebp = 0x1037a290u;
L_1019cfac: ;
    esi = 0u;
    edi = ebp;
L_1019cfb0: ;
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) == 0xffffu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        goto L_1019cfce;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    t1 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (FsShortcutConfigMenu_store_key_binding(eax, t1), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)(esi + 1u) < 5)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = esi + 1u;
        edi = edi + 2u;
        goto L_1019cfb0;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
L_1019cfce: ;
    if ((int32_t)(ebp + 0xau) < (int32_t)0x1037a3b2u)
    {
        ebx = ebx + 1u;
        ebp = ebp + 0xau;
        goto L_1019cfac;
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    FsKeyboardConfigMenu_keyboardStoreToAssin(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662770u))), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
