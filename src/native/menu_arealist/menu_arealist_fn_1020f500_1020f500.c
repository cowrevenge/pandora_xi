/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_fn_1020f500_1020f500.h"
#include "YkWndSearchMenuZone_CloseWindow_1020f230.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"

void menu_arealist_fn_1020f500(struct menu_arealist *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 != 0x800u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((self->field_0x8) == 0u)
        {
            eax = (self->field_0x8);
            edx = in_edx;
        }
        else
        {
            eax = (self->field_0x8);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = (YkWndSearchMenuZone_CloseWindow(XI_PTRP(uint32_t *, self), eax, &pnx_callee_eax), 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            if ((uint8_t)t1 != 0u)
            {
                eax = t1;
                edx = t3;
            }
            else
            {
                eax = t1;
                ecx = t2;
                edx = t3;
                *out_eax = eax;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t4 = (YkWndSearchMenuZone_CloseZone(XI_CAST(unsigned char *, ecx), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t5 = machine_edx;
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return;
}
