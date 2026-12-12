/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103170f1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_initstdio_103170f1_103170f1.h"

void free_initstdio_103170f1(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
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
    if ((XI_GLOBAL(uint32_t, 0x109f9420u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f9420u));
        goto L_10317105;
    }
    eax = 0x200u;
L_1031710b: ;
    XI_GLOBAL(uint32_t, 0x109f9420u) = (uint32_t)(eax);
;
L_10317110: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x103175f0u)(eax, 4u);
    t2 = machine_edx;
    XI_GLOBAL(uint32_t, 0x109f8414u) = (uint32_t)(t1);
;
    if (t1 == 0u)
    {
        edx = t2;
        XI_GLOBAL(uint32_t, 0x109f9420u) = (uint32_t)(0x14u);
;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x103175f0u)(0x14u, 4u);
        t4 = machine_edx;
        XI_GLOBAL(uint32_t, 0x109f8414u) = (uint32_t)(t3);
;
        if (t3 == 0u)
        {
            edx = t4;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            ((uint32_t (*)(uint32_t))(uintptr_t)0x1031680cu)(0x1au);
        }
    }
    eax = 0x103d03a0u;
    ecx = 0u;
L_1031714b: ;
    xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109f8414u))), (uint32_t)(eax));
    if ((int32_t)(eax + 0x20u) < (int32_t)0x103d0620u)
    {
        eax = eax + 0x20u;
        ecx = ecx + 4u;
        goto L_1031714b;
    }
    ecx = 0u;
    edx = 0x103d03b0u;
L_10317168: ;
    if (xi_ld32(XI_PTR(unsigned char *, (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u)))) == 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u))));
        goto L_10317188;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u))));
    if (eax != 0u) goto L_1031718b;
L_10317188: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0xffffffffu));
L_1031718b: ;
    if ((int32_t)(edx + 0x20u) < (int32_t)0x103d0410u)
    {
        ecx = ecx + 1u;
        edx = edx + 0x20u;
        goto L_10317168;
    }
    edx = edx + 0x20u;
    *out_edx = edx;
    return;
L_10317105: ;
    if ((int32_t)eax >= 20) goto L_10317110;
    eax = 0x14u;
    goto L_1031710b;
}
