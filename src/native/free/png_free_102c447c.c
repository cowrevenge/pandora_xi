/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c447c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_free_102c447c.h"
#include "png_free_default_102c44a6.h"

void png_free(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102c4484u: eax = in_eax; in_edx = machine_edx; goto E_102c4484;
    case 0x102c448bu: eax = in_eax; in_edx = machine_edx; goto E_102c448b;
    case 0x102c449au: eax = in_eax; in_edx = machine_edx; goto E_102c449a;
    case 0x102c449cu: eax = in_eax; edx = machine_edx; goto E_102c449c;
    case 0x102c449eu: eax = in_eax; in_edx = machine_edx; goto E_102c449e;
    case 0x102c44a3u: eax = in_eax; edx = machine_edx; goto E_102c44a3;
    case 0x102c44a5u: eax = in_eax; edx = machine_edx; goto E_102c44a5;
    default: break;
    }
E_102c447c:
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
E_102c4484:
        if (arg2 == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_102c448b:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (588)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (588));
E_102c449e:
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                png_free_default(arg1, arg2, in_eax, in_edx, arg1, in_eax, arg1, in_edx, in_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t2 = machine_edx;
                edx = t2;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (588));
E_102c449a:
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                ((uint32_t (*)(uint32_t))(uintptr_t)(eax))(arg1);
                t1 = machine_edx;
                edx = t1;
E_102c449c: ;
            }
E_102c44a3: ;
        }
    }
E_102c44a5:
    *out_edx = edx;
    return;
}
