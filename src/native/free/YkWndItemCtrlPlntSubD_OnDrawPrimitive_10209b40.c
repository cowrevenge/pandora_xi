/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubD_OnDrawPrimitive_10209b40.h"
#include "YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string_10209920.h"

uint32_t YkWndItemCtrlPlntSubD_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = xi_ld32(self + (36));
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (32)) == 0u)
        {
            eax = xi_ld32(self + (32));
            edx = in_edx;
        }
        else
        {
            ebx = 0u;
            ebp = 0u;
            edi = 0u;
L_10209b5a: ;
            t1 = edi + xi_ld32(self + (32));
            t2 = ebx + xi_ld32(self + (36));
            t3 = ebp + (uint32_t)(int16_t)xi_ld16(self + (22));
            t4 = (uint32_t)(int16_t)xi_ld16(self + (20));
            *out_eax = t4;
            *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t5 = YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string(t1, t4, t3, t2, ebp, ebx, edi, 0u, (pnx_sp0_src - 0x24u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t6 = (*out_edx);
            if ((int32_t)(edi + 0xcu) < 96)
            {
                ebx = ebx + 0x14u;
                ebp = ebp + 0x1eu;
                edi = edi + 0xcu;
                goto L_10209b5a;
            }
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}
