/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "skeleton_pose_bind_10034330.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t skeleton_pose_bind(unsigned char *self, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u) goto L_1003433e;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    return eax & 0xffffff00u;
L_1003433e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u) goto L_10034349;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    return eax & 0xffffff00u;
L_10034349: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u) goto L_10034354;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    return eax & 0xffffff00u;
L_10034354: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = t1;
    { pnx_callee_eax = (*out_eax); t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), pnx_callee_eax); }
    XI_GLOBAL(uint32_t, 0x1045ec24u) = (uint32_t)(t2);
    t3 = xi_ld16(XI_PTR(unsigned char *, t2 + 0x32u));
    XI_GLOBAL(uint32_t, 0x10462430u) = (uint32_t)(t3);
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    XI_GLOBAL(uint32_t, 0x1045ec20u) = (uint32_t)(t4);
    if ((int32_t)t3 > 0)
    {
        edi = t3;
        ecx = 0u;
        ebx = in_ebx;
L_1003438c: ;
        t5 = xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))));
        xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), (uint8_t)(t5 & 0x80u));
        xi_st32(XI_PTR(unsigned char *, 0x1045ec24u + ecx * 4u + 4u), (uint32_t)(1u));
        if ((int32_t)(ecx + 1u) < (int32_t)edi)
        {
            ecx = ecx + 1u;
            ebx = (ebx & 0xffffff00u) | (t5 & 0x80u);
            goto L_1003438c;
        }
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    XI_GLOBAL(uint32_t, 0x1045f028u) = (uint32_t)(t6);
    return 1u;
}
