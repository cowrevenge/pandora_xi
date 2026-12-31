/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d640 */
#define XI_TYPED
#include "FsAcquaintanceContainer_ctor_1018d640.h"
#include "FsAcquaintanceContainer_clearRecvPerson_1018dcb0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

struct o_1018d640_v13 *FsAcquaintanceContainer_ctor(struct o_1018d640_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_103368a0;
    self->f_10c = (uint8_t)0u;
    self->f_10d = (uint8_t)0u;
    self->f_4 = 0u;
    self->f_88 = 0u;
    eax = (uintptr_t)(&self->p_8c);
    ecx = 8u;
L_1018d66b:;
    ((uint8_t *)eax)[-132] = (uint8_t)0u;
    *((uint8_t *)eax) = (uint8_t)0u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (16));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_1018d66b;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (16));
    self->f_10e = (uint8_t)0u;
    if (g_10662db0 == 0)
    {
        edx = 0u;
    }
    else
    {
        ecx = (uintptr_t)g_10662db0;
        *out_eax = (uintptr_t)(&self->p_8);
        *out_edx = 0u;
        t1 = ((XI_AT(-40) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)((struct o_1018d640_v6 *)ecx), (uintptr_t)(&self->p_8), 0x80u, (uintptr_t)c_1018da20, (uintptr_t)self, 1u, 1u, (uintptr_t)(&g_10377c78), 0u, out_eax, out_edx)), (uint32_t)(*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    (FsAcquaintanceContainer_clearRecvPerson((struct o_1018dcb0_0 *)self), 0u);
    return (struct o_1018d640_v13 *)self;
    return ((struct o_1018d640_v13 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FsAcquaintanceContainer_ctor((struct o_1018d640_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
