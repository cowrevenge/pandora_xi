/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump_1008b410.h"
#include "send_0x11D_jump_100a2720.h"

uint32_t XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump(struct XiAtelBuff *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (self->field_0x13c);
    if (!(t1 >> 0x16u & 1u))
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (self->field_0x74) == (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        edx = (t1 >> 0x16u & 0xffffff00u) | (t1 >> 0x16u & 1u);
        if ((uint8_t)edx != (eax >> 0x15u & 1u))
        {
            t2 = (eax & 0xffbfffffu) | 0x200000u;
            self->field_0x13c = (uint32_t)(t2);
;
            if ((uint8_t)ecx == 0u)
            {
                eax = t2;
            }
            else
            {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t3 = send_0x11D_jump(XI_CAST(unsigned char *, (*out_ecx)), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
                eax = t3;
            }
        }
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
