/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eac00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_album_fn_101eac00_101eac00.h"
#include "CTkObject_dtor_10126330.h"
#include "diary_index_filename_101ccb40.h"

void menu_album_fn_101eac00(struct menu_album *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    self->field_0x0 = (uint32_t)(0x10339c40u);
;
    if ((XI_GLOBAL(uint32_t, 0x10662f68u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x10662f68u));
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (diary_index_filename(esi, eax, 0u, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = pnx_gcall(0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662f68u) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    self->field_0x0 = (uint32_t)(0x10333360u);
;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
