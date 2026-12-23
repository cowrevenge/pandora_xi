/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_get_channel_label_string_101cbc10.h"
#include "StringPageDestroyAll_10152f20.h"

void chat_get_channel_label_string(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg_0x8 == 0u)
    {
        ebx = (in_ebx & 0xffffff00u) | arg_0x8;
        t2 = arg_0x4;
        eax = in_eax;
        ecx = t2;
        loc_8 = t2;
        loc_c = 4u;
    }
    else
    {
        ebx = (in_ebx & 0xffffff00u) | arg_0x8;
        t1 = arg_0x4;
        eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = t1;
        loc_c = 0x14u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(loc_8));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        goto L_101cbc4f;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    if ((uint8_t)ebx != 0u) goto L_101cbc4f;
    arg_0x8 = (uint32_t)(0x40u);
    arg_0x4 = (uint32_t)(9u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    StringPageDestroyAll(XI_CAST(unsigned char *, ecx), arg_0x8, edx, pnx_esp, arg_0x4, arg_0x8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_101cbc4f: ;
    return;
}
