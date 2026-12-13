/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102094d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_close_list_menu_and_free_102094d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void XiEvent_close_list_menu_and_free(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t6;
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    if (xi_ld32(self + (132)) != 0u)
    {
        eax = t2;
        edx = t3;
        esi = xi_ld32(self + (132));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = (file_buffer_free(XI_CAST(unsigned char *, esi), eax, esi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        operator_delete(esi, in_eax);
        xi_st32(self + (132), (uint32_t)(0u));
    }
    return;
}
