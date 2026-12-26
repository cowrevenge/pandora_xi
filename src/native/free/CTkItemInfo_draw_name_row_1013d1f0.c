/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_draw_name_row_1013d1f0.h"
#include "BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step_1015b240.h"
#include "IsBothHandSkill_1015b1f0.h"
#include "mojishadow_10129f00.h"

void CTkItemInfo_draw_name_row(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (846));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ebp = (uint32_t)(int16_t)xi_ld16(self + (846)) + 3u;
        esi = (uint8_t)arg_0x8 - 0xau;
        goto L_1013d22b;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (846));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ebp = (uint32_t)(int16_t)xi_ld16(self + (846)) + 3u;
    esi = (uint8_t)arg_0x8 - 0xau;
    if (edx == 2u) goto L_1013d234;
    if (edx == 3u) goto L_1013d234;
L_1013d22b: ;
    if (edx != 0u) goto L_1013d234;
    if ((uint8_t)arg1 >= 3u) goto L_1013d237;
L_1013d234: ;
    ebp = eax + 0x33u;
L_1013d237: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = IsBothHandSkill(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0u, esi);
    t2 = (*out_edx);
    arg_0x8 = (uint32_t)(t1);
    if (t1 != 0u)
    {
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x10u;
        t3 = BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0u, esi);
        if ((int32_t)t3 > 0)
        {
            eax = t3;
            t4 = arg_0x8;
            t5 = (uint8_t)arg1 * 0x10u + (uint32_t)(int16_t)xi_ld16(self + (848)) + 4u;
            pnx_esp = pnx_sp0_src - 0x10u;
            (mojishadow(ebp, t5, t4, eax, 0x80808080u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        }
    }
    return;
}
