/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_forward_helper_inner_step_inner_step_1022f540.h"
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"

void YmTask_dtor_forward_helper_inner_step_inner_step(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint32_t, 0x10668ed8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668ed8u) = (uint32_t)(0u);
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t5 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t4)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668ed4u) = (uint32_t)(0u);
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668eccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668eccu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t8 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t7)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668eccu) = (uint32_t)(0u);
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668ed0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed0u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t11 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t10)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668ed0u) = (uint32_t)(0u);
        eax = t11;
        edx = t12;
    }
    esi = 0x10668380u;
L_1022f5a0: ;
    *out_eax = eax;
    *out_edx = edx;
    t13 = MenuPanels_do_file_request_list_cancel_and_free(XI_CAST(unsigned char *, esi), (pnx_sp0_src - 0x8u));
    t14 = (*out_edx);
    if ((int32_t)(esi + 0x94u) < (int32_t)0x106689dcu)
    {
        eax = t13;
        edx = t14;
        esi = esi + 0x94u;
        goto L_1022f5a0;
    }
    return;
}
