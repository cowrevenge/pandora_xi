/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_get_global_indirect_h_wrapper_inner_step_10270080.h"
#include "SqgxTexture_noop_indirect_10281a80.h"

void game_get_global_indirect_h_wrapper_inner_step(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        edi = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) > 0)
        {
            ebx = 0u;
L_102700b0: ;
            t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, edi + 0x1cu)))) + 0x14u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x1cu));
            *out_ecx = t1;
            *out_edx = edx;
            t2 = xi_ld32(XI_PTR(unsigned char *, edi + 0x1cu));
            t3 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, edi + 0x1cu))));
            SqgxTexture_noop_indirect(); t4 = 0u;
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t3 + 0x18u)) < 0)
            {
                edx = t6;
            }
            else
            {
                eax = t4;
                ecx = t5;
                edx = t6;
                esi = xi_ld32(XI_PTR(unsigned char *, t3 + 0x18u));
                *out_edx = edx;
                SqgxTexture_noop_indirect();
                t7 = (*out_edx);
                edx = t7;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)))
            {
                ebx = ebx + 1u;
                goto L_102700b0;
            }
        }
    }
    return;
}
