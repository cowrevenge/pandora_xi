/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenuInterface__getIcon_10196730.h"

void FsKeyboardConfigMenuInterface__getIcon(uint32_t sp0, uint32_t edi, uint32_t esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
const uint32_t count = arg_0x8;

    /* Original pushes before loading the table/key arguments. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));          /* push esi */
    xi_st32(pnx_sp0 + (-8), (uint32_t)(saved_edi));          /* push edi */

    if ((int32_t)count <= 0)
    {
        *out_eax = 0u;
        *out_edi = xi_ld32(pnx_sp0 + (-8));        /* pop edi */
        *out_esi = xi_ld32(pnx_sp0 + (-4));        /* pop esi */
        return;
    }

    uint32_t base = arg_0x4;     /* [esp+0xc] after two pushes == [(uint32_t)(uintptr_t)(pnx_sp0 + (4))] */
    uint32_t key  = arg_0xc;    /* [esp+0x14] after two pushes == [(uint32_t)(uintptr_t)(pnx_sp0 + (12))] */

    uint32_t eax = 0u;
    uint32_t ecx = base + 0xCu;

    for (;;)
    {
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == key)
        {
            const uint32_t value = arg_0x10; /* [esp+0x18] after two pushes == [(uint32_t)(uintptr_t)(pnx_sp0 + (16))] */
            const uint32_t off = (uint32_t)(eax << 4);
            xi_st32(XI_PTR(unsigned char *, base + off + 8u), (uint32_t)(value));

            *out_eax = off;
            *out_edi = xi_ld32(pnx_sp0 + (-8));                /* pop edi */
            *out_esi = xi_ld32(pnx_sp0 + (-4));                /* pop esi */
            return;
        }

        eax = (uint32_t)(eax + 1u);
        ecx = (uint32_t)(ecx + 0x10u);

        if (!((int32_t)eax < (int32_t)count))
        {
            *out_eax = eax;
            *out_edi = xi_ld32(pnx_sp0 + (-8));                /* pop edi */
            *out_esi = xi_ld32(pnx_sp0 + (-4));                /* pop esi */
            return;
        }
    }
}
